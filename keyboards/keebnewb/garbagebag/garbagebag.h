// Copyright 2022 keebnewb (@keebnewb)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "quantum.h"

#define ___ KC_NO

#define LAYOUT_default( \
    k00, k01, k02, k03, k04, k05, k06, k07, k08, k09, k0a, k0b, k0c, k0d, k0e, k0f,  \
    k10, k11, k12, k13, k14, k15, k16, k17, k18, k19, k1a, k1b,      k1d, k1e, k1f,  \
    k20, k21, k22, k23, k24, k25, k26, k27, k28, k29, k2a, k2b, k2c, k2d, k2e, k2f,  \
    k30, k31, k32, k33,           k36,      k38, k39, k3a, k3b, k3c, k3d, k3e, k3f   \
){ \
    { k00, k01, k02, k03, k04, k05, k06, k07, k08, k09, k0a, k0b, k0c, k0d, k0e, k0f },  \
    { k10, k11, k12, k13, k14, k15, k16, k17, k18, k19, k1a, k1b, ___, k1d, k1e, k1f },  \
    { k20, k21, k22, k23, k24, k25, k26, k27, k28, k29, k2a, k2b, k2c, k2d, k2e, k2f },  \
    { k30, k31, k32, k33, ___, ___, k36, ___, k38, k39, k3a, k3b, k3c, k3d, k3e, k3f }   \
}
