#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466982c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466982c0_vtbl { FD_SLOTS_class_1466982c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466982c0_vtbl) == 32, "");
#define FD_FIELDS_class_1466982c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1466982c0 { union { struct class_1466982c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466982c0 
#ifdef __cplusplus
struct class_1466982c0 * ctor(); uint64_t vf2(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466982c0) == 16, "");

struct class_14659e650;
struct class_1466982c0;

extern const uint8_t g_1466982c0[];
extern uint64_t g_146db6a50;

struct class_1466982c0 *class_1466a23b0__vf1(void);
struct class_14659e650 *class_1466a23b0__vf2(void);

#ifdef __cplusplus
}
#endif
