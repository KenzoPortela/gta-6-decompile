#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc2960_32 s_140001440_32
#define s_144fc2a20_1 s_140001550_33
#define s_144fc2a20_32 s_140001550_33
#define s_144fc2a20_33 s_140007210_32
#define s_144fc2a20_35 s_1400668b0_32

#define FD_SLOTS_class_1466137f0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1466137f0_vtbl { FD_SLOTS_class_1466137f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466137f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466137f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1466137f0 { union { struct class_1466137f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466137f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1466137f0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466137f0) == 48, "");
struct s_144fc2a20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc2a20_0) == 48, "");
struct s_144fc2a20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc2a20_34) == 24, "");

struct class_1466137f0;
struct s_14004dc20_0;
struct s_144fc2a20_0;
struct s_140001550_33;

void sub_144fc2a20(struct s_144fc2a20_0 *a1, struct s_144fc2a20_1 *a2, struct s_144fc2a20_1 *a3);

#ifdef __cplusplus
}
#endif
