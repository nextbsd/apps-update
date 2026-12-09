/*
 * Copyright (C) 2026 Joseph Maloney <pkgdemonteam@gmail.com>
 * SPDX-License-Identifier: BSD-2-Clause
 *
 * Update's two drawn views, as in the mockup (mockups/update.html):
 *   - UPIconView: the app's icon, 64 points, with a corner badge that
 *     says how things stand: a green check (updated), an amber warning
 *     (something failed) or a blue restart arrow (a restart waits);
 *   - UPCalloutView: the bordered note under the window's head, a
 *     symbol (error, info, ok) beside a line of text and a smaller one.
 */

#import <AppKit/AppKit.h>

typedef enum
{
  UPBadgeNone,
  UPBadgeOK,
  UPBadgeWarning,
  UPBadgeRestart
} UPBadge;

@interface UPIconView : NSView
{
  UPBadge _badge;
}
- (void)setBadge:(UPBadge)badge;
@end

typedef enum
{
  UPCalloutError,
  UPCalloutInfo,
  UPCalloutOK
} UPCalloutKind;

@interface UPCalloutView : NSView
{
  UPCalloutKind _kind;
}
/* A callout `width` wide, as tall as its text needs. `detail` may be
 * nil; `bold` makes the first line bold. */
+ (UPCalloutView *)calloutWithKind:(UPCalloutKind)kind
                              text:(NSString *)text
                            detail:(NSString *)detail
                              bold:(BOOL)bold
                             width:(CGFloat)width;
@end

/* Spacing, from the theme's AppearanceMetrics.h (nextbsd/nextbsd#871). */
#define UPSideMargin 24.0	/* METRICS_CONTENT_SIDE_MARGIN */
#define UPIconTop 24.0		/* METRICS_ICON_TOP: laid out as an alert */
#define UPBottomMargin 20.0	/* METRICS_CONTENT_BOTTOM_MARGIN */
#define UPIconSide 64.0		/* METRICS_ICON_SIDE */
#define UPTextLeft 104.0	/* METRICS_TEXT_LEFT: 24 + 64 + 16 */
#define UPButtonHeight 20.0	/* METRICS_BUTTON_HEIGHT */
#define UPButtonMinWidth 100.0	/* METRICS_BUTTON_MIN_WIDTH */
#define UPButtonGap 12.0	/* METRICS_BUTTON_HORIZ_INTERSPACE */
#define UPFieldHeight 22.0	/* METRICS_TEXT_INPUT_FIELD_HEIGHT */
#define UPLabelGap 8.0		/* METRICS_SPACE_8: a control and its label */
#define UPStackGap 16.0		/* METRICS_SPACE_16: two controls stacked */
#define UPGroupGap 20.0		/* METRICS_SPACE_20: two groups */
#define UPBoxInset 16.0		/* METRICS_SPACE_16: a box's edge and content */

/* A label, wrapped to `width`, as tall as its text. */
NSTextField *UPLabel (NSString *text, NSFont *font, CGFloat width);
/* The theme's colour for secondary text. */
NSColor *UPSecondaryColor (void);
