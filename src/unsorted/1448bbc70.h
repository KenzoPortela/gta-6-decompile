#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146692948 \
    fn_t vf0; \
    fn_t vf1;
struct class_146692948_vtbl { FD_SLOTS_class_146692948 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692948_vtbl) == 16, "");
#define FD_FIELDS_class_146692948 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146692948 { union { struct class_146692948_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692948 
#ifdef __cplusplus
struct class_146692948 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692948) == 24, "");

struct class_146692948;

extern const uint8_t g_146692948[];

struct class_146692948 *sub_1448bbc70(void);
void sub_1448bbca0(uint64_t a1, struct class_146692948 *a2);

#ifdef __cplusplus
}
#endif
