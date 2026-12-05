#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565960 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565960_vtbl { FD_SLOTS_class_146565960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565960_vtbl) == 32, "");
#define FD_FIELDS_class_146565960 \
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
struct class_146565960 { union { struct class_146565960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565960 
#ifdef __cplusplus
struct class_146565960 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565960) == 312, "");

struct class_146565960;

extern const uint8_t g_146565960[];
extern uint64_t g_149962eb8;
extern uint8_t g_149962ec0[];
extern uint32_t g_149962ec4;
extern uint64_t g_149962ec8;
extern uint8_t g_149962ed0[];
extern uint8_t g_149962f50[];
extern uint32_t g_149962f54;
extern uint64_t g_149962f58;
extern uint8_t g_149962f60[];
extern uint8_t g_149962fe0[];
extern uint32_t g_149962fe4;
extern uint64_t g_149962fe8;
extern uint8_t g_149962ff0[];

void sub_143f08c50(void);

#ifdef __cplusplus
}
#endif
