#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566020_vtbl { FD_SLOTS_class_146566020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566020_vtbl) == 32, "");
#define FD_FIELDS_class_146566020 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146566020 { union { struct class_146566020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566020 
#ifdef __cplusplus
struct class_146566020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566020) == 312, "");

struct class_146566020;

extern const uint8_t g_146566020[];
extern uint64_t g_149968750;
extern uint8_t g_149968758[];
extern uint32_t g_14996875c;
extern uint64_t g_149968760;
extern uint8_t g_149968768[];
extern uint8_t g_1499687e8[];
extern uint32_t g_1499687ec;
extern uint64_t g_1499687f0;
extern uint8_t g_1499687f8[];
extern uint8_t g_149968878[];
extern uint32_t g_14996887c;
extern uint64_t g_149968880;
extern uint8_t g_149968888[];

void sub_143f054a0(void);

#ifdef __cplusplus
}
#endif
