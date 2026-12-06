#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b2ff0_37 s_1402bc1e0_32
#define s_1415b2ff0_34 s_1400095a0_32
#define s_1415b2ff0_36 s_140032130_34
#define s_1415b2ff0_39 s_140032130_34
#define s_1415b2ff0_43 s_140150db0_32

struct s_1415b2ff0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2ff0_32) == 24, "");
struct s_1415b2ff0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2ff0_33) == 56, "");
struct s_1415b2ff0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2ff0_38) == 16, "");
struct s_1415b2ff0_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2ff0_40) == 152, "");
#define s_1415b2ff0_35 class_14663d2d0
#define s_1415b2ff0_41 class_14663d2d0
#define s_1415b2ff0_42 class_14663d2d0

struct class_1461ac4d0;

extern const uint8_t g_146634630[];

int32_t sub_1415b2fd0(void *a1, struct class_1461ac4d0 *a2, uint32_t a3, uint64_t a4);
int32_t sub_1415b2ff0(struct class_1461ac4d0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
