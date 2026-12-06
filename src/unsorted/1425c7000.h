#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462023d0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462023d0_vtbl { FD_SLOTS_class_1462023d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462023d0_vtbl) == 16, "");
#define FD_FIELDS_class_1462023d0 \
    uint64_t f0x8_64;
struct class_1462023d0 { union { struct class_1462023d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462023d0 
#ifdef __cplusplus
struct class_1462023d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462023d0) == 16, "");

struct class_1462023d0;

extern const uint8_t g_1462023d0[];

struct class_1462023d0 *sub_1425c7000(void);
void sub_1425c7030(uint64_t a1, struct class_1462023d0 *a2);

#ifdef __cplusplus
}
#endif
