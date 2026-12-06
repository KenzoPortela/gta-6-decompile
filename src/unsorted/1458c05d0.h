#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463233e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463233e0_vtbl { FD_SLOTS_class_1463233e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463233e0_vtbl) == 48, "");
#define FD_FIELDS_class_1463233e0 \
    uint64_t f0x8_64;
struct class_1463233e0 { union { struct class_1463233e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463233e0 
#ifdef __cplusplus
struct class_1463233e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463233e0) == 16, "");

struct class_1463233e0;

extern const uint8_t g_1463233e0[];

struct class_1463233e0 *sub_1458c05d0(void);

#ifdef __cplusplus
}
#endif
