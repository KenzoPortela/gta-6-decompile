#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd3f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd3f8_vtbl { FD_SLOTS_class_1462fd3f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3f8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd3f8 \
    uint8_t _pad_0x8[32];
struct class_1462fd3f8 { union { struct class_1462fd3f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd3f8 
#ifdef __cplusplus
struct class_1462fd3f8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3f8) == 40, "");

struct class_1462fd3f8;

extern const uint8_t g_1462fd3f8[];

struct class_1462fd3f8 *sub_1428c5ba0(void);
void sub_1428c5bd0(uint64_t a1, struct class_1462fd3f8 *a2);

#ifdef __cplusplus
}
#endif
