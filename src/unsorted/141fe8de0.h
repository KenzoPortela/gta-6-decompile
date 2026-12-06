#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ab6c0 \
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
    fn_t vf19;
struct class_1463ab6c0_vtbl { FD_SLOTS_class_1463ab6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ab6c0_vtbl) == 160, "");
#define FD_FIELDS_class_1463ab6c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1463ab6c0 { union { struct class_1463ab6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ab6c0 
#ifdef __cplusplus
int8_t sub_142f0dc20(); int8_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ab6c0) == 24, "");

struct class_1463ab6c0;

extern const uint8_t g_1463ab6c0[];

struct class_1463ab6c0 *sub_141fe8de0(void);

#ifdef __cplusplus
}
#endif
