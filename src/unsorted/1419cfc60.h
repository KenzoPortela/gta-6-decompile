#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465cd920_vtbl { FD_SLOTS_class_1465cd920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd920_vtbl) == 56, "");
#define FD_FIELDS_class_1465cd920 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32;
struct class_1465cd920 { union { struct class_1465cd920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd920 
#ifdef __cplusplus
struct class_1465cd920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd920) == 16, "");

struct class_1465cd920;

extern const uint8_t g_1465cd920[];

struct class_1465cd920 *sub_1419cfc60(void);

#ifdef __cplusplus
}
#endif
