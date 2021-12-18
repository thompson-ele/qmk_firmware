// Copyright 2021 keebnewb (@keebnewb)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "quantum.h"
#define ___ KC_NO

/* This is a shortcut to help you visually see your layout.
 *
 * The first section contains all of the arguments representing the physical
 * layout of the board and position of the keys.
 *
 * The second converts the arguments into a two-dimensional array which
 * represents the switch matrix.
 */
#define LAYOUT_all( \
      k00, k01, k02, k03, k04,      \
      k13, k14,                     \
      k20, k21, k22, k23, k24, k25, \
      k30, k31, k32, k33, k34, k35  \
) { \
    { k00, k01, k02, k03, k04, ___ }, \
    { ___, ___, ___, k13, k14, ___ }, \
    { k20, k21, k22, k23, k24, k25 }, \
    { k30, k31, k32, k33, k34, k35 }, \
}
