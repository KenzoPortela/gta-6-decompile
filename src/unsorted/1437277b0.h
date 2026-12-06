#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f2330 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1464f2330_vtbl { FD_SLOTS_class_1464f2330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2330_vtbl) == 96, "");
#define FD_FIELDS_class_1464f2330 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[5];
struct class_1464f2330 { union { struct class_1464f2330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f2330 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_14370dcc0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2330) == 40, "");

struct class_1464f2330;

extern const uint8_t g_1464f2330[];

struct class_1464f2330 *sub_1437277b0(void);

#ifdef __cplusplus
}
#endif
