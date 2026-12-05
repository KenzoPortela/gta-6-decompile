#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a6b70_0 s_14004d4a0_0

#define FD_SLOTS_class_1465fe9a0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465fe9a0_vtbl { FD_SLOTS_class_1465fe9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe9a0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1465fe9a0 { union { struct class_1465fe9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe9a0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe9a0 * ctor(); struct class_1465fe9a0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe9a0) == 56, "");
struct s_1415a68e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a68e0_32) == 160, "");

struct class_1465fe9a0;
struct s_14004dc20_0;
struct s_14004d4a0_0;

int8_t sub_1415a6af0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1415a6b70(struct s_1415a6b70_0 *a1, uint64_t a2, void *a3);
int32_t sub_1415a6d90(struct s_1415a6b70_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
