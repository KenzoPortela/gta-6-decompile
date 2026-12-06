#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464841e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1464841e0_vtbl { FD_SLOTS_class_1464841e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841e0_vtbl) == 16, "");
#define FD_FIELDS_class_1464841e0 \
    uint64_t f0x8_64;
struct class_1464841e0 { union { struct class_1464841e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464841e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841e0) == 16, "");

struct class_1464841e0;

extern const uint8_t g_1464841e0[];

struct class_1464841e0 *sub_14363dab0(void);

#ifdef __cplusplus
}
#endif
