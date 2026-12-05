#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203d9f0_1 s_14002dec0_36
#define s_14203d9f0_34 s_1400535c0_34
#define s_14203d9f0_35 s_140007210_32

#define FD_SLOTS_class_14647bf90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647bf90_vtbl { FD_SLOTS_class_14647bf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647bf90_vtbl) == 56, "");
#define FD_FIELDS_class_14647bf90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14647bf90 { union { struct class_14647bf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647bf90 
#ifdef __cplusplus
__regs_t vf1(struct s_14002dec0_36 *a2); struct class_14647bf90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647bf90) == 24, "");
struct s_14203d9f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203d9f0_32) == 32, "");
struct s_14203d9f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203d9f0_33) == 96, "");

struct class_14647bf90;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
