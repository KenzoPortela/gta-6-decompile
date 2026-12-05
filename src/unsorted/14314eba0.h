#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314eba0_32 s_140240890_32
#define s_14314eba0_33 s_140001440_34

#define FD_SLOTS_class_14671a550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a550_vtbl { FD_SLOTS_class_14671a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a550_vtbl) == 40, "");
#define FD_FIELDS_class_14671a550 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14671a550 { union { struct class_14671a550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a550 
#ifdef __cplusplus
struct class_14671a550 * ctor(); uint64_t vf2(struct s_14314eba0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a550) == 32, "");
struct s_14314eba0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[2];
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314eba0_1) == 52, "");

struct class_14671a550;
struct s_14314eba0_1;


#ifdef __cplusplus
}
#endif
