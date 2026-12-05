#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466404e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466404e0_vtbl { FD_SLOTS_class_1466404e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466404e0_vtbl) == 16, "");
#define FD_FIELDS_class_1466404e0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16;
struct class_1466404e0 { union { struct class_1466404e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466404e0 
#ifdef __cplusplus
struct class_1466404e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466404e0) == 26, "");

struct class_1466404e0;
struct class_146640500;

extern const uint8_t g_1466404e0[];
extern const uint8_t g_146640500[];

void sub_14595faf0(uint64_t a1, struct class_146640500 *a2);

#ifdef __cplusplus
}
#endif
