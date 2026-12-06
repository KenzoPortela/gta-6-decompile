#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbf80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cbf80_vtbl { FD_SLOTS_class_1461cbf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf80_vtbl) == 32, "");
#define FD_FIELDS_class_1461cbf80
struct class_1461cbf80 { union { struct class_1461cbf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf80) == 8, "");

struct class_1461cbf80;

extern const uint8_t g_1461cbf80[];

struct class_1461cbf80 *sub_14238e800(void);
void sub_14238e830(uint64_t a1, struct class_1461cbf80 *a2);

#ifdef __cplusplus
}
#endif
