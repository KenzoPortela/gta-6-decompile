#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a84800_32 s_140001550_32
#define s_141a84800_33 s_140003a10_33
#define s_141a84800_34 s_140003fc0_33
#define s_141a84800_35 s_140003a10_33

#define FD_SLOTS_class_146620890 \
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
struct class_146620890_vtbl { FD_SLOTS_class_146620890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146620890_vtbl) == 88, "");
#define FD_FIELDS_class_146620890 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[32]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[32]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t _pad_0x5e[1]; \
            uint8_t f0x5f_8; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[1]; \
            uint8_t f0x62_8; \
            uint8_t f0x63_8; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t _pad_0x66[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_146620890 { union { struct class_146620890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146620890 
#ifdef __cplusplus
int32_t vf4(struct s_1451f4f50_1 *a2); struct class_146620890 * ctor(); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146620890) == 104, "");

struct class_146620890;

extern const uint8_t g_146620890[];

struct class_146620890 *sub_141a847d0(void);

#ifdef __cplusplus
}
#endif
