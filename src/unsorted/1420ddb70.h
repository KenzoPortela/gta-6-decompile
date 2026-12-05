#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ddb70_32 s_140001440_32
#define s_1420ddb70_33 s_140431bc0_32
#define s_1420ddb70_35 s_140007b80_0
#define s_1420ddb70_36 s_140052c00_37
#define s_1420ddb70_37 s_140003340_34

#define FD_SLOTS_class_14661fd50 \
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
struct class_14661fd50_vtbl { FD_SLOTS_class_14661fd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661fd50_vtbl) == 88, "");
#define FD_FIELDS_class_14661fd50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_14661fd50 { union { struct class_14661fd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661fd50 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661fd50) == 40, "");
struct s_1420ddb70_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ddb70_34) == 36, "");

struct class_14661fd50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
