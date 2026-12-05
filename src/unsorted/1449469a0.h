#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146698300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698300_vtbl { FD_SLOTS_class_146698300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698300_vtbl) == 32, "");
#define FD_FIELDS_class_146698300 \
    union { uint64_t f0x8_64; struct class_1466a2350 *f0x8_p; }; \
    uint8_t _pad_0x10[16];
struct class_146698300 { union { struct class_146698300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698300 
#ifdef __cplusplus
struct class_146698300 * ctor(struct class_1466a2350 *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698300) == 32, "");

struct class_14659e650;
struct class_146698300;
struct class_1466a2350;

extern const uint8_t g_146698300[];
extern uint64_t g_146db6840;

struct class_14659e650 *class_1466a2350__vf2(void);

#ifdef __cplusplus
}
#endif
