#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a48e00_0 s_1402bc1e0_32
#define s_141a48bd0_39 s_1402bd670_32
#define s_141a48bd0_40 s_1402bd670_32
#define s_141a48d30_0 s_1402bd670_32
#define s_141a48ba0_1 s_140adf960_34
#define s_141a48bd0_33 s_1400bd5f0_0
#define s_141a48bd0_34 s_140014c20_0
#define s_141a48bd0_38 s_140007de0_32
#define s_141a48e00_33 s_140014c20_0
#define s_141a48fc0_34 s_1402bc310_33
#define s_141a49130_1 s_140014c20_0
#define s_141725940_0 s_140343780_0
#define s_140343780_0 s_140095400_0

#define FD_SLOTS_class_14663e6b8 \
    fn_t vf0;
struct class_14663e6b8_vtbl { FD_SLOTS_class_14663e6b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e6b8_vtbl) == 8, "");
#define FD_FIELDS_class_14663e6b8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
            uint64_t f0x50_64;  \
            uint8_t f0x58_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_14663e6b8 { union { struct class_14663e6b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e6b8 
#ifdef __cplusplus
struct class_14663e6b8 * ctor(struct s_140014c20_0 *a2, struct class_146636410 *a3, uint32_t a4); struct class_14663e6b8 * ctor_2(struct s_1400f2190_33 *a2, struct s_140014c20_0 *a3); struct class_14663e6b8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e6b8) == 89, "");
struct s_141a48ba0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48ba0_2) == 24, "");
struct s_141a48ba0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48ba0_32) == 56, "");
struct s_141a48bd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_0) == 168, "");
struct s_141a48bd0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_1) == 112, "");
struct s_141a48bd0_32 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_32) == 776, "");
struct s_141a48bd0_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_35) == 160, "");
struct s_141a48bd0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_36) == 24, "");
struct s_141a48bd0_37 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48bd0_37) == 544, "");
struct s_141a48d70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48d70_32) == 36, "");
struct s_141a48e00_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48e00_2) == 80, "");
struct s_141a48e00_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48e00_32) == 72, "");
struct s_141a48fc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48fc0_0) == 24, "");
struct s_141a48fc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[21128];
    uint64_t f0x52e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48fc0_32) == 21224, "");
struct s_141a49100_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a49100_0) == 52, "");
struct s_141a49100_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a49100_32) == 16, "");
#define s_141a49130_2 class_146636410
#define s_141a48fc0_33 class_14663e6b8
#define s_141a49100_1 class_14663e6b8

struct class_14663e6b8;
struct s_140095400_0;
struct s_140adf960_34;
struct s_141a48ba0_2;
struct s_141a48bd0_0;
struct s_141a48bd0_1;
struct s_1402bd670_32;
struct s_1402bc1e0_32;
struct s_141a48e00_2;
struct s_141a48fc0_0;
struct s_141a49100_0;
struct s_140014c20_0;
#define s_141a49130_2 class_146636410
struct class_146636410;

extern const uint8_t g_14663a182[];
extern const uint8_t g_14663bf80[];
extern const uint8_t g_14663e6b8[];
extern const uint8_t g_14663fa38[];

void sub_141a48ba0(uint64_t a1, struct s_141a48ba0_1 *a2, struct s_141a48ba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141a48bd0(struct s_141a48bd0_0 *a1, struct s_141a48bd0_1 *a2, struct s_141a48e00_2 *a3);
void sub_141a48d30(struct s_141a48d30_0 *a1, void *a2);
void *sub_141a48d70(void *a1);
void sub_141a48e00(struct s_141a48e00_0 *a1, void *a2, struct s_141a48e00_2 *a3);
void sub_141a48ea0(uint64_t a1, struct s_141725940_0 *a2);
int16_t sub_141a48f60(uint16_t a1);
void sub_141a48fc0(struct s_141a48fc0_0 *a1, struct s_141a49130_1 *a2, struct s_141a49130_2 *a3, uint32_t a4);
void sub_141a49100(struct s_141a49100_0 *a1, struct class_14663e6b8 *a2);

#ifdef __cplusplus
}
#endif
