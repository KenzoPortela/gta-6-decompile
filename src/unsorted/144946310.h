#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146698340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698340_vtbl { FD_SLOTS_class_146698340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698340_vtbl) == 32, "");
#define FD_FIELDS_class_146698340 \
    union { uint64_t f0x8_64; struct class_1466a23d0 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146698340 { union { struct class_146698340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698340 
#ifdef __cplusplus
int32_t vf2(void *a2); struct class_146698340 * ctor(struct class_1466a23d0 *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698340) == 24, "");

struct class_14659e650;
struct class_146698340;
struct class_1466a23d0;

extern const uint8_t g_146698340[];
extern uint64_t g_146db6a70;

struct class_14659e650 *class_1466a23d0__vf2(void);

#ifdef __cplusplus
}
#endif
