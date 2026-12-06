#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5710_vtbl { FD_SLOTS_class_1463d5710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5710_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5710 \
    uint64_t f0x8_64;
struct class_1463d5710 { union { struct class_1463d5710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5710 
#ifdef __cplusplus
struct class_1463d5710 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5710) == 16, "");

struct class_1463d5710;

extern const uint8_t g_1463d5710[];

struct class_1463d5710 *sub_1431c4870(void);
void sub_1431c48a0(uint64_t a1, struct class_1463d5710 *a2);

#ifdef __cplusplus
}
#endif
