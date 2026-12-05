#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146510f48 \
    fn_t vf0_deleting_dtor;
struct class_146510f48_vtbl { FD_SLOTS_class_146510f48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510f48_vtbl) == 8, "");
#define FD_FIELDS_class_146510f48 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[2]; \
    uint16_t f0x22_16;
struct class_146510f48 { union { struct class_146510f48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510f48 
#ifdef __cplusplus
struct class_146510f48 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510f48) == 36, "");

struct class_146510f48;


#ifdef __cplusplus
}
#endif
