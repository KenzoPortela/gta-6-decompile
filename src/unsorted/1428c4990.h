#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd9d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd9d8_vtbl { FD_SLOTS_class_1462fd9d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9d8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd9d8 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1462fd9d8 { union { struct class_1462fd9d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd9d8 
#ifdef __cplusplus
struct class_1462fd9d8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9d8) == 24, "");

struct class_1462fd9d8;

extern const uint8_t g_1462fd9d8[];

struct class_1462fd9d8 *sub_1428c4990(void);
void sub_1428c49c0(uint64_t a1, struct class_1462fd9d8 *a2);

#ifdef __cplusplus
}
#endif
