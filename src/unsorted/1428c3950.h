#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe840_vtbl { FD_SLOTS_class_1462fe840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe840_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe840 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1462fe840 { union { struct class_1462fe840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe840 
#ifdef __cplusplus
struct class_1462fe840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe840) == 48, "");

struct class_1462fe840;

extern const uint8_t g_1462fe840[];

struct class_1462fe840 *sub_1428c3950(void);
void sub_1428c39a0(uint64_t a1, struct class_1462fe840 *a2);

#ifdef __cplusplus
}
#endif
