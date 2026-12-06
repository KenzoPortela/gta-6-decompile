#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b0b90 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1461b0b90_vtbl { FD_SLOTS_class_1461b0b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0b90_vtbl) == 128, "");
#define FD_FIELDS_class_1461b0b90 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1461b0b90 { union { struct class_1461b0b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0b90 
#ifdef __cplusplus
int32_t vf15(void *a2); struct class_1461b0b90 * ctor(); uint64_t vf12(); uint64_t vf14(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0b90) == 56, "");

struct class_1461b0b90;

extern const uint8_t g_1461b0b90[];

struct class_1461b0b90 *sub_1422f7440(void);
void sub_1422f7470(uint64_t a1, struct class_1461b0b90 *a2);

#ifdef __cplusplus
}
#endif
