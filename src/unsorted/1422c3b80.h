#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a89b0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a89b0_vtbl { FD_SLOTS_class_1461a89b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a89b0_vtbl) == 16, "");
#define FD_FIELDS_class_1461a89b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[328]; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint64_t f0x170_64;
struct class_1461a89b0 { union { struct class_1461a89b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a89b0 
#ifdef __cplusplus
struct class_1461a2120 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a89b0) == 376, "");

struct class_1461a2120;
struct class_1461a89b0;


#ifdef __cplusplus
}
#endif
