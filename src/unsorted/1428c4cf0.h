#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe710 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe710_vtbl { FD_SLOTS_class_1462fe710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe710_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe710 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1462fe710 { union { struct class_1462fe710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe710 
#ifdef __cplusplus
struct class_1462fe710 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe710) == 24, "");

struct class_1462fe710;

extern const uint8_t g_1462fe710[];

struct class_1462fe710 *sub_1428c4cf0(void);
void sub_1428c4d20(uint64_t a1, struct class_1462fe710 *a2);

#ifdef __cplusplus
}
#endif
