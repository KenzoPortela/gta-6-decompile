#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb91b0_32 s_14403a680_0

#define FD_SLOTS_class_146597dc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146597dc0_vtbl { FD_SLOTS_class_146597dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597dc0_vtbl) == 40, "");
#define FD_FIELDS_class_146597dc0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[40]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    union { uint64_t f0x60_64; struct class_1461e0360 *f0x60_p; }; \
    uint8_t _pad_0x68[32]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[32]; \
    uint8_t f0xac_8;
struct class_146597dc0 { union { struct class_146597dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597dc0 
#ifdef __cplusplus
int32_t vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597dc0) == 173, "");

struct class_146597dc0;

extern const uint8_t g_146597dc0[];

void *sub_145bb91b0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
