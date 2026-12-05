#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5470_vtbl { FD_SLOTS_class_1463d5470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5470_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5470 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_1463d5470 { union { struct class_1463d5470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5470 
#ifdef __cplusplus
struct class_1463d5470 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5470) == 32, "");

struct class_1463d5470;

extern const uint8_t g_1463d5470[];


#ifdef __cplusplus
}
#endif
