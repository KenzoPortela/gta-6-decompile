#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ed560 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462ed560_vtbl { FD_SLOTS_class_1462ed560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed560_vtbl) == 200, "");
#define FD_FIELDS_class_1462ed560 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1462ed560 { union { struct class_1462ed560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ed560 
#ifdef __cplusplus
__regs_t vf14(); struct class_1462ed560 * ctor(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed560) == 48, "");

struct class_1462ed560;

extern const uint8_t g_1462ed560[];

struct class_1462ed560 *sub_1427e7d60(void);
void sub_1427e7d90(uint64_t a1, struct class_1462ed560 *a2);

#ifdef __cplusplus
}
#endif
