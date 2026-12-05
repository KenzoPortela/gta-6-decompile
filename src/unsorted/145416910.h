#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145416910_33 s_14044e720_0
#define s_145416b30_0 s_14044e720_0
#define s_145416d00_0 s_14044e720_0
#define s_145416910_36 s_1408febf0_0
#define s_145416910_37 s_1408febf0_0
#define s_145416910_39 s_140eb6080_35
#define s_145416910_32 s_1445f50c0_33
#define s_145416910_41 s_140082520_32

struct s_145416910_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416910_34) == 104, "");
struct s_145416910_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[184];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416910_38) == 232, "");
struct s_145416910_40 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416910_40) == 84, "");
#define s_145416910_35 class_14663d2d0

struct class_14663e450;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
struct s_14044e720_0;
struct s_14044e720_0;

int32_t sub_145416b30(struct s_145416b30_0 *a1, void *a2, void *a3, struct s_14503e5b0_0 *a4);
int32_t sub_145416d00(struct s_145416d00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
