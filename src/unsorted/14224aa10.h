#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619af10 \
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
    fn_t vf23;
struct class_14619af10_vtbl { FD_SLOTS_class_14619af10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619af10_vtbl) == 192, "");
#define FD_FIELDS_class_14619af10 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[8]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[36]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14619af10 { union { struct class_14619af10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619af10 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619af10) == 80, "");

struct class_14619af10;

extern const uint8_t g_14619af10[];

struct class_14619af10 *sub_14224aa10(void);
void sub_14224aa70(uint64_t a1, struct class_14619af10 *a2);

#ifdef __cplusplus
}
#endif
