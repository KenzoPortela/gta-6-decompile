#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630a730 \
    fn_t vf0; \
    fn_t vf1;
struct class_14630a730_vtbl { FD_SLOTS_class_14630a730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a730_vtbl) == 16, "");
#define FD_FIELDS_class_14630a730 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14630a730 { union { struct class_14630a730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a730 
#ifdef __cplusplus
struct class_14630a730 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a730) == 24, "");

struct class_14630a730;

extern const uint8_t g_14630a730[];

struct class_14630a730 *sub_142993b50(void);
void sub_142993b80(uint64_t a1, struct class_14630a730 *a2);

#ifdef __cplusplus
}
#endif
