#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fec10_34 s_1417fe540_34

#define FD_SLOTS_class_146597cd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146597cd0_vtbl { FD_SLOTS_class_146597cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597cd0_vtbl) == 64, "");
#define FD_FIELDS_class_146597cd0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146597cd0 { union { struct class_146597cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597cd0 
#ifdef __cplusplus
uint64_t vf6(struct s_1417fec10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597cd0) == 16, "");
struct s_1417fec10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fec10_1) == 40, "");
struct s_1417fec10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fec10_32) == 16, "");
struct s_1417fec10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fec10_33) == 32, "");

struct class_146597cd0;
struct s_1417fec10_1;


#ifdef __cplusplus
}
#endif
