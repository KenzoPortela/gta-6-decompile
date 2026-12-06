#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466230b0 \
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
    fn_t vf11_deleting_dtor;
struct class_1466230b0_vtbl { FD_SLOTS_class_1466230b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466230b0_vtbl) == 96, "");
#define FD_FIELDS_class_1466230b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1466230b0 { union { struct class_1466230b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466230b0 
#ifdef __cplusplus
int8_t vf4(uint16_t a2, uint64_t a3); int8_t vf5(uint16_t a2); struct class_1466230b0 * deleting_dtor(uint32_t a2); struct class_1466230b0 * vf10(); uint64_t vf0(uint16_t a2, uint32_t a3, uint16_t a4, uint8_t a5); uint64_t vf6(uint16_t a2, uint16_t a3); uint64_t vf7(uint16_t a2, uint64_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7); void dtor(); void sub_14448cb50(uint64_t a2, uint16_t a3); void vf1(uint64_t a2, uint16_t a3, uint64_t a4); void vf2(uint64_t a2, void *a3, uint16_t a4); void vf3(uint64_t a2, void *a3, uint16_t a4); void vf8(uint64_t a2, uint32_t a3, uint64_t a4); void vf9(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466230b0) == 24, "");

struct class_1466230b0;

uint64_t sub_141b767e0(uint32_t a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
