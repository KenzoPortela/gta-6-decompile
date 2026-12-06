#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fab30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fab30_vtbl { FD_SLOTS_class_1462fab30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fab30_vtbl) == 72, "");
#define FD_FIELDS_class_1462fab30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1462fab30 { union { struct class_1462fab30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fab30 
#ifdef __cplusplus
struct class_1462fab30 * ctor(); struct class_1462fab30 * deleting_dtor(uint32_t a2); uint64_t sub_142f6aa70(); uint64_t sub_142f6b410(); uint64_t sub_142f6b420(); uint64_t vf1(); uint64_t vf2(); void sub_142f6ac80(void *a2, struct s_142f6ac80_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fab30) == 96, "");

struct class_1462fab30;

extern const uint8_t g_1462fab30[];

struct class_1462fab30 *sub_142890270(void);
void sub_1428902a0(uint64_t a1, struct class_1462fab30 *a2);

#ifdef __cplusplus
}
#endif
