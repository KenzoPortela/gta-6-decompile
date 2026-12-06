#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd3b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd3b8_vtbl { FD_SLOTS_class_1462fd3b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3b8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd3b8 \
    uint64_t f0x8_64;
struct class_1462fd3b8 { union { struct class_1462fd3b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd3b8 
#ifdef __cplusplus
struct class_1462fd3b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3b8) == 16, "");

struct class_1462fd3b8;

extern const uint8_t g_1462fd3b8[];

struct class_1462fd3b8 *sub_1428c5fe0(void);
void sub_1428c6010(uint64_t a1, struct class_1462fd3b8 *a2);

#ifdef __cplusplus
}
#endif
