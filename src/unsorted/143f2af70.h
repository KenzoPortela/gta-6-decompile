#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560c70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560c70_vtbl { FD_SLOTS_class_146560c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560c70_vtbl) == 32, "");
#define FD_FIELDS_class_146560c70 \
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
struct class_146560c70 { union { struct class_146560c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560c70 
#ifdef __cplusplus
struct class_146560c70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560c70) == 312, "");

struct class_146560c70;

extern const uint8_t g_146560c70[];
extern uint8_t g_149932518[];
extern uint32_t g_14993251c;
extern uint64_t g_149932520;
extern uint8_t g_149932528[];
extern uint8_t g_1499325a8[];
extern uint32_t g_1499325ac;
extern uint64_t g_1499325b0;
extern uint8_t g_1499325b8[];
extern uint8_t g_149932638[];
extern uint32_t g_14993263c;
extern uint64_t g_149932640;
extern uint8_t g_149932648[];

void sub_143f2af70(void);

#ifdef __cplusplus
}
#endif
