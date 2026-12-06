#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465605b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465605b0_vtbl { FD_SLOTS_class_1465605b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465605b0_vtbl) == 24, "");
#define FD_FIELDS_class_1465605b0
struct class_1465605b0 { union { struct class_1465605b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465605b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465605b0) == 8, "");

struct class_1465605b0;

extern const uint8_t g_1465605b0[];

struct class_1465605b0 *sub_143ed11b0(void);
void sub_143ed11e0(uint64_t a1, struct class_1465605b0 *a2);
struct class_1465605b0 *class_1465605b0__vf1(void);

#ifdef __cplusplus
}
#endif
