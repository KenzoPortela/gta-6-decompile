#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146302060 \
    fn_t vf0_deleting_dtor;
struct class_146302060_vtbl { FD_SLOTS_class_146302060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302060_vtbl) == 8, "");
#define FD_FIELDS_class_146302060 \
    uint8_t _pad_0x8[80]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;
struct class_146302060 { union { struct class_146302060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302060 
#ifdef __cplusplus
struct class_146302060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302060) == 112, "");

struct class_146302060;

uint64_t sub_14274be50(uint64_t a1, struct class_146302060 *a2);

#ifdef __cplusplus
}
#endif
