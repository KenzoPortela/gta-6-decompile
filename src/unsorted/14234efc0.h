#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b3be8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b3be8_vtbl { FD_SLOTS_class_1461b3be8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3be8_vtbl) == 16, "");
#define FD_FIELDS_class_1461b3be8 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[232]; \
    uint64_t f0x118_64;  \
    uint8_t _pad_0x120[8]; \
    uint64_t f0x128_64;
struct class_1461b3be8 { union { struct class_1461b3be8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3be8 
#ifdef __cplusplus
struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3be8) == 304, "");

struct class_1461a9ca0;
struct class_1461b3be8;


#ifdef __cplusplus
}
#endif
