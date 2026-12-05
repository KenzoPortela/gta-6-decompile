#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420442a0_32 s_140001440_32

#define FD_SLOTS_class_1464fd1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464fd1f0_vtbl { FD_SLOTS_class_1464fd1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fd1f0_vtbl) == 88, "");
#define FD_FIELDS_class_1464fd1f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t f0x23_8; \
    uint8_t f0x24_8; \
    uint8_t f0x25_8; \
    uint8_t f0x26_8; \
    uint8_t _pad_0x27[1];
struct class_1464fd1f0 { union { struct class_1464fd1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fd1f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fd1f0) == 40, "");
struct s_1420442a0_33 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420442a0_33) == 72, "");
struct s_1420442a0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[24];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[1];
    uint8_t f0xe2_8;
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[52];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[32];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420442a0_34) == 380, "");

struct class_1464fd1f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
