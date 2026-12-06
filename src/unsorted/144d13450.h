#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d13450_34 s_1402bc1e0_32
#define s_144d13450_36 s_1402bc1e0_32
#define s_144d13450_39 s_1402bc1e0_32
#define s_144d13450_43 s_1402bd670_32
#define s_144d13450_42 s_140596330_39
#define s_144d13450_33 s_14002eb40_36
#define s_144d13450_37 s_1400699b0_34
#define s_144d13450_38 s_144d0e0b0_40
#define s_144d13450_40 s_144d0e0b0_40
#define s_144d13450_41 s_1400eb5c0_0
#define s_145490090_0 s_14041fc70_0

struct s_144d13450_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d13450_0) == 100, "");
#define s_144d13450_32 class_14663e220
#define s_144d13450_35 class_14672fdc0

struct s_144d13450_0;
struct s_14041fc70_0;

uint64_t sub_144d13450(struct s_144d13450_0 *a1, struct s_145490090_0 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
