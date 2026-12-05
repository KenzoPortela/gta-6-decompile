#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560f60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560f60_vtbl { FD_SLOTS_class_146560f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560f60_vtbl) == 32, "");
#define FD_FIELDS_class_146560f60 \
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
struct class_146560f60 { union { struct class_146560f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560f60 
#ifdef __cplusplus
struct class_146560f60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560f60) == 312, "");

struct class_146560f60;

extern const uint8_t g_146560f60[];
extern uint8_t g_1499342a0[];
extern uint32_t g_1499342a4;
extern uint64_t g_1499342a8;
extern uint8_t g_1499342b0[];
extern uint8_t g_149934330[];
extern uint32_t g_149934334;
extern uint64_t g_149934338;
extern uint8_t g_149934340[];
extern uint8_t g_1499343c0[];
extern uint32_t g_1499343c4;
extern uint64_t g_1499343c8;
extern uint8_t g_1499343d0[];

void sub_143f29800(void);

#ifdef __cplusplus
}
#endif
