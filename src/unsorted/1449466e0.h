#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466982a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466982a0_vtbl { FD_SLOTS_class_1466982a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466982a0_vtbl) == 32, "");
#define FD_FIELDS_class_1466982a0 \
    union { uint64_t f0x8_64; struct class_1466a2390 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466982a0 { union { struct class_1466982a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466982a0 
#ifdef __cplusplus
struct class_1466982a0 * ctor(struct class_1466a2390 *a2); uint64_t vf2(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466982a0) == 24, "");
#define s_144946720_1 class_1466a2390

struct class_14659e650;
struct class_1466982a0;
struct class_1466a2390;

extern const uint8_t g_1466982a0[];
extern uint64_t g_146db69b8;

struct class_14659e650 *class_1466a2390__vf2(void);

#ifdef __cplusplus
}
#endif
