#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565620 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565620_vtbl { FD_SLOTS_class_146565620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565620_vtbl) == 32, "");
#define FD_FIELDS_class_146565620 \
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
struct class_146565620 { union { struct class_146565620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565620 
#ifdef __cplusplus
struct class_146565620 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565620) == 312, "");

struct class_146565620;

extern const uint8_t g_146565620[];
extern uint64_t g_149960410;
extern uint8_t g_149960418[];
extern uint32_t g_14996041c;
extern uint64_t g_149960420;
extern uint8_t g_149960428[];
extern uint8_t g_1499604a8[];
extern uint32_t g_1499604ac;
extern uint64_t g_1499604b0;
extern uint8_t g_1499604b8[];
extern uint8_t g_149960538[];
extern uint32_t g_14996053c;
extern uint64_t g_149960540;
extern uint8_t g_149960548[];

void sub_143f0a720(void);

#ifdef __cplusplus
}
#endif
