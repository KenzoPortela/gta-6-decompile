#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f9120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1463f9120_vtbl { FD_SLOTS_class_1463f9120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9120_vtbl) == 128, "");
#define FD_FIELDS_class_1463f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463f9120 { union { struct class_1463f9120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9120 
#ifdef __cplusplus
int32_t sub_14333ded0(struct s_140003fc0_0 *a2, struct s_140001440_32 *a3); int32_t vf12(uint64_t a2, struct s_140001440_32 *a3); int32_t vf9(uint64_t a2, struct s_140001440_32 *a3); int8_t vf15(struct s_14333dce0_1 *a2); struct class_1463f9120 * deleting_dtor(uint64_t a2); void vf10(uint64_t a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9120) == 48, "");

struct class_1463f9120;

extern const uint8_t g_1463f9120[];

struct class_1463f9120 *sub_14333d5e0(void);

#ifdef __cplusplus
}
#endif
