#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435ddaa0_0 s_14025f7b0_0
#define s_1435ddb10_0 s_14025f7b0_0
#define s_1435ddb10_32 s_140007b80_0
#define s_145edeca0_0 s_14025f7b0_0

#define FD_SLOTS_class_1464705d0 \
    fn_t vf0_deleting_dtor;
struct class_1464705d0_vtbl { FD_SLOTS_class_1464705d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464705d0_vtbl) == 8, "");
#define FD_FIELDS_class_1464705d0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;
struct class_1464705d0 { union { struct class_1464705d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464705d0 
#ifdef __cplusplus
struct class_1464705d0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4); struct class_1464705d0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1435dd9b0(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464705d0) == 72, "");
#define s_1435dd9b0_0 class_1464705d0

struct class_1464705d0;
struct s_14025f7b0_0;
struct s_14025f7b0_0;
struct s_14025f7b0_0;

extern const uint8_t g_1464705d0[];

void sub_1435ddaa0(struct s_1435ddaa0_0 *a1);
uint128_t sub_1435ddaf0(struct s_145edeca0_0 *a1);
void sub_1435ddb10(struct s_1435ddb10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
