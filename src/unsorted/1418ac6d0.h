#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ac800_0 s_1406b1b60_0

#define FD_SLOTS_class_14659d650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d650_vtbl { FD_SLOTS_class_14659d650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d650_vtbl) == 64, "");
#define FD_FIELDS_class_14659d650 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_14659d650 { union { struct class_14659d650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d650 
#ifdef __cplusplus
int32_t vf3(struct s_1418ac800_1 *a2); struct class_14659d650 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d650) == 20, "");
struct s_1418ac800_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac800_1) == 60, "");
#define s_1418ac6d0_32 class_146628a10

struct class_14659d650;
struct s_1406b1b60_0;
struct s_1418ac800_1;

extern uint64_t g_14999ebe8;

int32_t sub_1418ac800(struct s_1418ac800_0 *a1, struct s_1418ac800_1 *a2);

#ifdef __cplusplus
}
#endif
