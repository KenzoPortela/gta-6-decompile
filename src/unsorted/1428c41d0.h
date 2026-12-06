#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe7a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe7a0_vtbl { FD_SLOTS_class_1462fe7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe7a0_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe7a0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1462fe7a0 { union { struct class_1462fe7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe7a0 
#ifdef __cplusplus
struct class_1462fe7a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe7a0) == 32, "");

struct class_1462fe7a0;

extern const uint8_t g_1462fe7a0[];

struct class_1462fe7a0 *sub_1428c41d0(void);
void sub_1428c4210(uint64_t a1, struct class_1462fe7a0 *a2);

#ifdef __cplusplus
}
#endif
