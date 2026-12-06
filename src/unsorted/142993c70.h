#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630a720 \
    fn_t vf0; \
    fn_t vf1;
struct class_14630a720_vtbl { FD_SLOTS_class_14630a720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a720_vtbl) == 16, "");
#define FD_FIELDS_class_14630a720 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[28];
struct class_14630a720 { union { struct class_14630a720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a720 
#ifdef __cplusplus
struct class_14630a720 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a720) == 48, "");

struct class_14630a720;

extern const uint8_t g_14630a720[];

struct class_14630a720 *sub_142993c70(void);
void sub_142993ca0(uint64_t a1, struct class_14630a720 *a2);

#ifdef __cplusplus
}
#endif
