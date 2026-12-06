#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463d2920_vtbl { FD_SLOTS_class_1463d2920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2920_vtbl) == 80, "");
#define FD_FIELDS_class_1463d2920
struct class_1463d2920 { union { struct class_1463d2920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2920) == 8, "");

struct class_1463d2920;

extern const uint8_t g_1463d2920[];

struct class_1463d2920 *sub_143172820(void);
void sub_143172850(uint64_t a1, struct class_1463d2920 *a2);

#ifdef __cplusplus
}
#endif
