#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14288f9d0_32 s_1421b77c0_35
#define s_14288f9d0_33 s_140003fc0_0
#define s_14288f9d0_35 s_14021ce70_0

#define FD_SLOTS_class_1462fc3d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fc3d8_vtbl { FD_SLOTS_class_1462fc3d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc3d8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fc3d8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462fc3d8 { union { struct class_1462fc3d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fc3d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc3d8) == 16, "");
struct s_14288f9d0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288f9d0_34) == 10, "");
struct s_14288ff00_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[44];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288ff00_32) == 376, "");

struct class_1462fabd0;
struct class_1462fc3d8;
struct class_14659e650;

extern const uint8_t g_1462fc3d8[];
extern uint64_t g_14692f208;
extern uint64_t g_14692f300;

struct class_14659e650 *class_1462fabd0__vf8(void);
struct class_14659e650 *class_1462fc3d8__vf1(void);
struct class_1462fc3d8 *sub_142890000(void);
void sub_142890030(uint64_t a1, struct class_1462fc3d8 *a2);

#ifdef __cplusplus
}
#endif
