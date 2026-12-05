#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146315a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146315a90_vtbl { FD_SLOTS_class_146315a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315a90_vtbl) == 64, "");
#define FD_FIELDS_class_146315a90 \
    uint64_t f0x8_64;
struct class_146315a90 { union { struct class_146315a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315a90) == 16, "");
struct s_1459fe5d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3040];
            uint64_t f0xbe0_64;
            uint32_t f0xbe8_32;
            uint8_t _pad_0xbec[4];
            uint64_t f0xbf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3044];
            uint64_t f0xbe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459fe5d0_2) == 3064, "");
struct s_1459fe640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459fe640_32) == 24, "");

struct s_1459fe5d0_2;

extern const uint8_t g_146315a90[];

void sub_1459fe5d0(void *a1, uint32_t a2, struct s_1459fe5d0_2 *a3);
void *sub_1459fe640(void *a1, uint32_t a2, void *a3);
uint64_t sub_1459fe690(uint32_t a1);
void sub_1459fe6d0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
