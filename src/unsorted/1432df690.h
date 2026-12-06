#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e7580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e7580_vtbl { FD_SLOTS_class_1463e7580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7580_vtbl) == 96, "");
#define FD_FIELDS_class_1463e7580 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_1463e7580 { union { struct class_1463e7580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e7580 
#ifdef __cplusplus
struct class_1463e7580 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7580) == 80, "");

struct class_1463e7580;

extern const uint8_t g_1463e7580[];

struct class_1463e7580 *sub_1432df690(void);

#ifdef __cplusplus
}
#endif
