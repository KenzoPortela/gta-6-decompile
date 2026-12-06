#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146645d50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146645d50 { union { struct class_146645d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645d50 
#ifdef __cplusplus
struct class_146645d50 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645d50) == 80, "");

struct class_146645d50;

struct class_146645d50 *sub_144603de0(void);

#ifdef __cplusplus
}
#endif
