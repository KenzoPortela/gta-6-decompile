#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465641d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465641d0_vtbl { FD_SLOTS_class_1465641d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465641d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465641d0 \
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
struct class_1465641d0 { union { struct class_1465641d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465641d0 
#ifdef __cplusplus
struct class_1465641d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465641d0) == 312, "");

struct class_1465641d0;

extern const uint8_t g_1465641d0[];
extern uint64_t g_149953558;
extern uint8_t g_149953560[];
extern uint32_t g_149953564;
extern uint64_t g_149953568;
extern uint8_t g_149953570[];
extern uint8_t g_1499535f0[];
extern uint32_t g_1499535f4;
extern uint64_t g_1499535f8;
extern uint8_t g_149953600[];
extern uint8_t g_149953680[];
extern uint32_t g_149953684;
extern uint64_t g_149953688;
extern uint8_t g_149953690[];

void sub_143f12950(void);

#ifdef __cplusplus
}
#endif
