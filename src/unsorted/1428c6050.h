#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe610 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe610_vtbl { FD_SLOTS_class_1462fe610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe610_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe610 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1462fe610 { union { struct class_1462fe610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe610 
#ifdef __cplusplus
struct class_1462fe610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe610) == 40, "");

struct class_1462fe610;

extern const uint8_t g_1462fe610[];

struct class_1462fe610 *sub_1428c6050(void);
void sub_1428c6090(uint64_t a1, struct class_1462fe610 *a2);

#ifdef __cplusplus
}
#endif
