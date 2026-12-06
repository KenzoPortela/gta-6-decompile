#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463470b0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463470b0_vtbl { FD_SLOTS_class_1463470b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463470b0_vtbl) == 16, "");
#define FD_FIELDS_class_1463470b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[68]; \
    uint64_t f0x6c_64; \
    uint64_t f0x74_64; \
    uint64_t f0x7c_64; \
    uint32_t f0x84_32; \
    uint8_t _pad_0x88[8];
struct class_1463470b0 { union { struct class_1463470b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463470b0 
#ifdef __cplusplus
struct class_1463470b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463470b0) == 144, "");

struct class_1463470b0;

extern const uint8_t g_1463470b0[];

struct class_1463470b0 *sub_1419713b0(void);

#ifdef __cplusplus
}
#endif
