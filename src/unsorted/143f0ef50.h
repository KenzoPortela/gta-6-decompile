#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564b40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564b40_vtbl { FD_SLOTS_class_146564b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564b40_vtbl) == 32, "");
#define FD_FIELDS_class_146564b40 \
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
struct class_146564b40 { union { struct class_146564b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564b40 
#ifdef __cplusplus
struct class_146564b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564b40) == 312, "");

struct class_146564b40;

extern const uint8_t g_146564b40[];
extern uint64_t g_149959480;
extern uint8_t g_149959488[];
extern uint32_t g_14995948c;
extern uint64_t g_149959490;
extern uint8_t g_149959498[];
extern uint8_t g_149959518[];
extern uint32_t g_14995951c;
extern uint64_t g_149959520;
extern uint8_t g_149959528[];
extern uint8_t g_1499595a8[];
extern uint32_t g_1499595ac;
extern uint64_t g_1499595b0;
extern uint8_t g_1499595b8[];

void sub_143f0ef50(void);

#ifdef __cplusplus
}
#endif
