#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe850 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe850_vtbl { FD_SLOTS_class_1462fe850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe850_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe850 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1462fe850 { union { struct class_1462fe850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe850 
#ifdef __cplusplus
struct class_1462fe850 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe850) == 40, "");

struct class_1462fe850;

extern const uint8_t g_1462fe850[];

struct class_1462fe850 *sub_1428c3840(void);
void sub_1428c3880(uint64_t a1, struct class_1462fe850 *a2);

#ifdef __cplusplus
}
#endif
