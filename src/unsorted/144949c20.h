#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466981c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466981c0_vtbl { FD_SLOTS_class_1466981c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466981c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466981c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1466981c0 { union { struct class_1466981c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466981c0 
#ifdef __cplusplus
struct class_1466981c0 * ctor(); void * vf1(void *a2, uint64_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466981c0) == 48, "");

struct class_14659e650;
struct class_1466981c0;

extern const uint8_t g_1466981c0[];
extern uint64_t g_146db5b40;

struct class_1466981c0 *class_1466a1ff0__vf2(void);
struct class_14659e650 *class_1466a1ff0__vf3(void);

#ifdef __cplusplus
}
#endif
