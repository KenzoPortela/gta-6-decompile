#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419938f0_32 s_140d07290_33
#define s_1419938f0_33 s_140d075d0_0
#define s_1419938f0_36 s_1401a2420_33

#define FD_SLOTS_class_14663e440 \
    fn_t vf0;
struct class_14663e440_vtbl { FD_SLOTS_class_14663e440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e440_vtbl) == 8, "");
#define FD_FIELDS_class_14663e440 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    union { uint64_t f0x38_64; struct class_146635ac0 *f0x38_p; }; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64; \
    uint64_t f0x50_64;
struct class_14663e440 { union { struct class_14663e440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e440 
#ifdef __cplusplus
struct class_14663e440 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e440) == 88, "");
struct s_1419938f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[164];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419938f0_34) == 232, "");
struct s_1419938f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419938f0_35) == 104, "");
#define s_141993b30_32 class_146568df0
#define s_141993b30_0 class_146635ac0
#define s_1419938e0_0 class_14663d2d0
#define s_1419938f0_0 class_14663d2d0

struct class_146635ac0;
struct class_146635af0;
struct class_146636ac0;
struct class_14663e440;
#define s_1419938e0_0 class_14663d2d0
struct class_14663d2d0;
#define s_1419938f0_0 class_14663d2d0
struct class_14663d2d0;

extern const uint8_t g_146635ac0[];
extern const uint8_t g_146635af0[];
extern const uint8_t g_146638570[];
extern const uint8_t g_14663e440[];

void sub_1419938e0(struct s_1419938e0_0 *a1);
void sub_1419938f0(struct s_1419938f0_0 *a1, uint32_t a2);
struct class_14663e440 *class_14663e450__vf6(uint64_t a1, void *a2, uint64_t a3, uint8_t a4);
void sub_141993b30(struct class_146635ac0 *a1);

#ifdef __cplusplus
}
#endif
