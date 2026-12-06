#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b3ba8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b3ba8_vtbl { FD_SLOTS_class_1461b3ba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3ba8_vtbl) == 16, "");
#define FD_FIELDS_class_1461b3ba8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[32]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[232]; \
    uint64_t f0x138_64;  \
    uint8_t _pad_0x140[8]; \
    uint64_t f0x148_64;
struct class_1461b3ba8 { union { struct class_1461b3ba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3ba8 
#ifdef __cplusplus
struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3ba8) == 336, "");

struct class_1461a9ca0;
struct class_1461b3ba8;


#ifdef __cplusplus
}
#endif
