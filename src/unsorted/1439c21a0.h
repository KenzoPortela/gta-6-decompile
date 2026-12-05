#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c21a0_33 s_1400189b0_35

#define FD_SLOTS_class_146563498 \
    fn_t vf0_deleting_dtor;
struct class_146563498_vtbl { FD_SLOTS_class_146563498 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563498_vtbl) == 8, "");
#define FD_FIELDS_class_146563498 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_146563498 { union { struct class_146563498_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563498 
#ifdef __cplusplus
struct class_146563498 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563498) == 32, "");
struct s_1439c21a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c21a0_32) == 32, "");

struct class_146563498;


#ifdef __cplusplus
}
#endif
