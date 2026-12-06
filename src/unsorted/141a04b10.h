#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a6f40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a6f40_vtbl { FD_SLOTS_class_1465a6f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a6f40_vtbl) == 40, "");
#define FD_FIELDS_class_1465a6f40 \
    union { uint64_t f0x8_64; struct class_14654cdc0 *f0x8_p; }; \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[16]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[32]; \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64; \
    uint64_t f0x98_64; \
    uint8_t f0xa0_8; \
    uint8_t f0xa1_8;
struct class_1465a6f40 { union { struct class_1465a6f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a6f40 
#ifdef __cplusplus
struct class_1465a6f40 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a6f40) == 162, "");
#define s_141a04b10_0 class_1465a6f40

#define s_141a04b10_0 class_1465a6f40
struct class_1465a6f40;

int32_t sub_141a04b10(struct s_141a04b10_0 *a1);

#ifdef __cplusplus
}
#endif
