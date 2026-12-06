#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ca4c0_0 s_14121e480_32

#define FD_SLOTS_class_1465d76b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d76b0_vtbl { FD_SLOTS_class_1465d76b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d76b0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d76b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[2]; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465d76b0 { union { struct class_1465d76b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d76b0 
#ifdef __cplusplus
struct class_1465d76b0 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_140065f80_16 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d76b0) == 48, "");

struct class_1465d76b0;
struct s_14121e480_32;

extern const uint8_t g_1465d76b0[];

struct class_1465d76b0 *sub_1442ca440(void);
void sub_1442ca490(uint64_t a1, struct class_1465d76b0 *a2);
struct s_1442ca4c0_0 *sub_1442ca4c0(struct s_1442ca4c0_0 *a1);

#ifdef __cplusplus
}
#endif
