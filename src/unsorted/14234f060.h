#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b3bd8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b3bd8_vtbl { FD_SLOTS_class_1461b3bd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3bd8_vtbl) == 16, "");
#define FD_FIELDS_class_1461b3bd8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[232]; \
    uint64_t f0x120_64;  \
    uint8_t _pad_0x128[8]; \
    uint64_t f0x130_64;
struct class_1461b3bd8 { union { struct class_1461b3bd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3bd8 
#ifdef __cplusplus
struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3bd8) == 312, "");

struct class_1461a9ca0;
struct class_1461b3bd8;


#ifdef __cplusplus
}
#endif
