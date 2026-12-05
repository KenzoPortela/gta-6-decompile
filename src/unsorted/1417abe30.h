#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d62f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d62f0_vtbl { FD_SLOTS_class_1463d62f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d62f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d62f0 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[1]; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_1463d62f0 { union { struct class_1463d62f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d62f0 
#ifdef __cplusplus
struct class_1463d62f0 * ctor(); struct class_1463d6530 * vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d62f0) == 24, "");
#define s_1417abe30_32 class_146628a10

struct class_1463d62f0;
struct class_1463d6530;

extern const uint8_t g_1463d6530[];


#ifdef __cplusplus
}
#endif
