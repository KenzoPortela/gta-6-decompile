#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fda40_33 s_14001b020_1
#define s_1416fda40_34 s_140558090_32

#define FD_FIELDS_class_146545220 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146545220 { union { struct class_146545220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545220 
#ifdef __cplusplus
struct class_146545220 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545220) == 20, "");
#define s_1416fda40_32 class_146628a10

struct class_146545220;

extern const uint8_t g_146545220[];

uint64_t sub_1416fda40(void *a1, uint64_t a2, uint32_t a3, struct class_146545220 *a4);

#ifdef __cplusplus
}
#endif
