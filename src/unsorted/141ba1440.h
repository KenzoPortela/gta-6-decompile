#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba1450_0 s_140746d90_0

#define FD_SLOTS_class_1465b5218 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465b5218_vtbl { FD_SLOTS_class_1465b5218 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5218_vtbl) == 16, "");
#define FD_FIELDS_class_1465b5218 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint16_t f0x38_16;
struct class_1465b5218 { union { struct class_1465b5218_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5218 
#ifdef __cplusplus
struct class_1465b5218 * ctor(uint64_t a2); struct class_1465b5218 * deleting_dtor(uint32_t a2); uint64_t dtor(); void sub_145df2ff0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5218) == 58, "");
struct s_141ba1450_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1450_32) == 49, "");

struct class_1465b5218;
struct s_140746d90_0;

extern uint32_t g_149a4c4c4;
extern uint64_t g_149a4c4c8;

void sub_141ba1440(struct s_141ba1450_0 *a1, struct class_1465b5218 *a2, int32_t a3);
uint64_t sub_141ba1450(struct s_141ba1450_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
