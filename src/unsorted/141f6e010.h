#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461d1260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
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
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33;
#define FD_SLOTS_class_1461d1130 FD_SLOTS_class_1461d1260 \
    fn_t vf34; \
    fn_t vf35__purecall; \
    fn_t vf36; \
    fn_t vf37__purecall;
struct class_1461d1130_vtbl { FD_SLOTS_class_1461d1130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1130_vtbl) == 304, "");
#define FD_FIELDS_class_1461d1260
#define FD_FIELDS_class_1461d1130 FD_FIELDS_class_1461d1260 \
    uint8_t _pad_0x8[168]; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[4]; \
    uint32_t f0xcc_32; \
    uint16_t f0xd0_16; \
    uint16_t f0xd2_16; \
    uint8_t _pad_0xd4[4]; \
    uint64_t f0xd8_64;
struct class_1461d1130 { union { struct class_1461d1130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d1130 
#ifdef __cplusplus
struct s_140006c10_32 * vf1(uint32_t a2, uint32_t a3); uint64_t ctor(); uint64_t vf8(uint32_t a2); void * vf28(void *a2, uint32_t a3); void * vf6(uint32_t a2, struct s_140007210_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1130) == 224, "");

struct class_1461d1130;

void *sub_141f6e010(struct class_1461d1130 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
