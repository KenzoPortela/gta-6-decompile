#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146302d80 \
    fn_t vf0_deleting_dtor;
struct class_146302d80_vtbl { FD_SLOTS_class_146302d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302d80_vtbl) == 8, "");
#define FD_FIELDS_class_146302d80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[50]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[208]; \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint64_t f0x120_64;
struct class_146302d80 { union { struct class_146302d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302d80 
#ifdef __cplusplus
struct class_146302d80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302d80) == 296, "");

struct class_146302d80;


#ifdef __cplusplus
}
#endif
