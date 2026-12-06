#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fe400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fe400_vtbl { FD_SLOTS_class_1465fe400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe400_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe400 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1465fe400 { union { struct class_1465fe400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe400 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe400 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe400) == 40, "");

struct class_1465fe400;

extern const uint8_t g_1465fe400[];

struct class_1465fe400 *sub_1443f14b0(void);
void sub_1443f14e0(uint64_t a1, struct class_1465fe400 *a2);

#ifdef __cplusplus
}
#endif
