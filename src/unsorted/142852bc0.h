#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142852bc0_34 s_1419afd00_16
#define s_142852d10_1 s_1400095e0_32
#define s_142852d10_32 s_140001440_34

#define FD_SLOTS_class_1462fbce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbce0_vtbl { FD_SLOTS_class_1462fbce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbce0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbce0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t f0x31_8; \
    uint8_t _pad_0x32[6];
struct class_1462fbce0 { union { struct class_1462fbce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbce0 
#ifdef __cplusplus
struct class_1462fbce0 * deleting_dtor(uint32_t a2); uint64_t sub_142852d90(); uint64_t vf1(); void sub_142852bc0(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbce0) == 56, "");
struct s_142852bc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[380];
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
    uint8_t f0x191_8;
    uint8_t _pad_0x192[2];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142852bc0_32) == 408, "");
struct s_142852bc0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142852bc0_33) == 332, "");
#define s_142852bc0_0 class_1462fbce0

struct class_1462fbce0;
struct s_1400095e0_32;

void sub_142852d10(void *a1, struct s_142852d10_1 *a2);

#ifdef __cplusplus
}
#endif
