#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198d1d0_32 s_14025b9a0_37

#define FD_SLOTS_class_14658fd40 \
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
struct class_14658fd40_vtbl { FD_SLOTS_class_14658fd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fd40_vtbl) == 272, "");
#define FD_FIELDS_class_14658fd40 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[40]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[24]; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64;
struct class_14658fd40 { union { struct class_14658fd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fd40 
#ifdef __cplusplus
uint64_t vf29(uint32_t a2); void * vf28(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fd40) == 152, "");

struct class_14658fd40;

void *sub_14198d1d0(struct class_14658fd40 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
