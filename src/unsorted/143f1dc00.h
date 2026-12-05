#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465627f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465627f0_vtbl { FD_SLOTS_class_1465627f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465627f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465627f0 \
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
struct class_1465627f0 { union { struct class_1465627f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465627f0 
#ifdef __cplusplus
struct class_1465627f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465627f0) == 312, "");

struct class_1465627f0;

extern const uint8_t g_1465627f0[];
extern uint64_t g_149943568;
extern uint8_t g_149943570[];
extern uint32_t g_149943574;
extern uint64_t g_149943578;
extern uint8_t g_149943580[];
extern uint8_t g_149943600[];
extern uint32_t g_149943604;
extern uint64_t g_149943608;
extern uint8_t g_149943610[];
extern uint8_t g_149943690[];
extern uint32_t g_149943694;
extern uint64_t g_149943698;
extern uint8_t g_1499436a0[];

void sub_143f1dc00(void);

#ifdef __cplusplus
}
#endif
