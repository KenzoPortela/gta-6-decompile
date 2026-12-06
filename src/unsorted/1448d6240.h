#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693328 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693328_vtbl { FD_SLOTS_class_146693328 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693328_vtbl) == 16, "");
#define FD_FIELDS_class_146693328 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146693328 { union { struct class_146693328_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693328 
#ifdef __cplusplus
struct class_146693328 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693328) == 24, "");

struct class_146693328;

extern const uint8_t g_146693328[];

struct class_146693328 *sub_1448d6240(void);

#ifdef __cplusplus
}
#endif
