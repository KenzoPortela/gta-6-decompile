#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"

#define FD_SLOTS_class_1465ae8f0 FD_SLOTS_class_1465ae2f0
struct class_1465ae8f0_vtbl { FD_SLOTS_class_1465ae8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae8f0_vtbl) == 304, "");
#define FD_FIELDS_class_1465ae8f0 FD_FIELDS_class_1465ae2f0 \
    uint8_t _pad_0x410[4]; \
    uint32_t f0x414_32; \
    uint64_t f0x418_64;  \
    uint64_t f0x420_64;  \
    uint8_t _pad_0x428[24]; \
    union { uint32_t f0x440_32; float f0x440_f32; }; \
    uint64_t f0x444_64; \
    uint8_t _pad_0x44c[116]; \
    uint32_t f0x4c0_32; \
    uint32_t f0x4c4_32; \
    uint8_t _pad_0x4c8[8]; \
    uint32_t f0x4d0_32; \
    uint32_t f0x4d4_32; \
    uint32_t f0x4d8_32; \
    uint32_t f0x4dc_32; \
    union { uint32_t f0x4e0_32; float f0x4e0_f32; }; \
    union { uint32_t f0x4e4_32; float f0x4e4_f32; }; \
    union { uint32_t f0x4e8_32; float f0x4e8_f32; }; \
    union { uint32_t f0x4ec_32; float f0x4ec_f32; }; \
    uint8_t f0x4f0_8;
struct class_1465ae8f0 { union { struct class_1465ae8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ae8f0 
#ifdef __cplusplus
int8_t vf23(); struct class_1465ae8f0 * ctor(struct s_144171a20_1 *a2); struct class_1465ae8f0 * deleting_dtor(uint64_t a2); uint64_t vf28(); void dtor(uint64_t a2); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae8f0) == 1265, "");
#define s_143236d20_32 class_146628a10

struct s_144171a20_1;

uint64_t class_1463db180__vf1(uint64_t a1, struct s_144171a20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
