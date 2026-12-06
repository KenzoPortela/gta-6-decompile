#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f39b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462f39b0_vtbl { FD_SLOTS_class_1462f39b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f39b0_vtbl) == 48, "");
#define FD_FIELDS_class_1462f39b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462f39b0 { union { struct class_1462f39b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f39b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f39b0) == 16, "");

struct class_1462f39b0;

extern const uint8_t g_1462f39b0[];

struct class_1462f39b0 *sub_1427f0ce0(void);
void sub_1427f0d10(uint64_t a1, struct class_1462f39b0 *a2);

#ifdef __cplusplus
}
#endif
