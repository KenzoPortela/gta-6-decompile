#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146477ff0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146477ff0 { union { struct class_146477ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477ff0 
#ifdef __cplusplus
struct class_146477ff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477ff0) == 24, "");

struct class_146477ff0;

extern const uint8_t g_146477ff0[];

struct class_146477ff0 *sub_14360d2e0(void);
void sub_14360d310(uint64_t a1, struct class_146477ff0 *a2);

#ifdef __cplusplus
}
#endif
