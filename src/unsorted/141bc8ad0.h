#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc8ad0_32 s_1400fabc0_32

#define FD_SLOTS_class_146609b90 \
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
struct class_146609b90_vtbl { FD_SLOTS_class_146609b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609b90_vtbl) == 88, "");
#define FD_FIELDS_class_146609b90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146609b90 { union { struct class_146609b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609b90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609b90) == 32, "");
struct s_141bc8ad0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8ad0_33) == 400, "");
struct s_141bc8c30_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[59];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8c30_0) == 72, "");

struct class_146609b90;
struct s_14004dc20_0;
struct s_141bc8c30_0;

int32_t sub_141bc8c30(struct s_141bc8c30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
