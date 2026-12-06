#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a8750 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a8750_vtbl { FD_SLOTS_class_1461a8750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8750_vtbl) == 16, "");
#define FD_FIELDS_class_1461a8750 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[328]; \
    uint32_t f0x170_32; \
    uint32_t f0x174_32; \
    uint64_t f0x178_64;
struct class_1461a8750 { union { struct class_1461a8750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a8750 
#ifdef __cplusplus
struct class_1461a2120 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8750) == 384, "");

struct class_1461a2120;
struct class_1461a8750;


#ifdef __cplusplus
}
#endif
