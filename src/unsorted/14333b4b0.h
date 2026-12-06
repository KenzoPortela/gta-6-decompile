#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f9820 \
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
    fn_t vf15;
struct class_1463f9820_vtbl { FD_SLOTS_class_1463f9820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9820_vtbl) == 128, "");
#define FD_FIELDS_class_1463f9820 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463f9820 { union { struct class_1463f9820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9820) == 16, "");

struct class_1463f9820;

extern const uint8_t g_1463f9820[];

struct class_1463f9820 *sub_14333b4b0(void);

#ifdef __cplusplus
}
#endif
