#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a1a38 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a1a38_vtbl { FD_SLOTS_class_1461a1a38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1a38_vtbl) == 16, "");
#define FD_FIELDS_class_1461a1a38 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[432]; \
    uint64_t f0x1d0_64;
struct class_1461a1a38 { union { struct class_1461a1a38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a1a38 
#ifdef __cplusplus
struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1a38) == 472, "");

struct class_1461a1a38;
struct class_146310470;


#ifdef __cplusplus
}
#endif
