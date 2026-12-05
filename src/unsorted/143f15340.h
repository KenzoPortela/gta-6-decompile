#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563cd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563cd0_vtbl { FD_SLOTS_class_146563cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563cd0_vtbl) == 32, "");
#define FD_FIELDS_class_146563cd0 \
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
struct class_146563cd0 { union { struct class_146563cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563cd0 
#ifdef __cplusplus
struct class_146563cd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563cd0) == 312, "");

struct class_146563cd0;

extern const uint8_t g_146563cd0[];
extern uint64_t g_149950420;
extern uint8_t g_149950428[];
extern uint32_t g_14995042c;
extern uint64_t g_149950430;
extern uint8_t g_149950438[];
extern uint8_t g_1499504b8[];
extern uint32_t g_1499504bc;
extern uint64_t g_1499504c0;
extern uint8_t g_1499504c8[];
extern uint8_t g_149950548[];
extern uint32_t g_14995054c;
extern uint64_t g_149950550;
extern uint8_t g_149950558[];

void sub_143f15340(void);

#ifdef __cplusplus
}
#endif
