#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a1020_2 s_140c27880_0
#define s_1429a13e0_2 s_140c27880_0
#define s_1429a0d20_0 s_140005d90_32
#define s_1429a0e10_2 s_140a9d040_1
#define s_1429a1020_1 s_140032130_34
#define s_1429a1230_2 s_140007b80_0
#define s_1429a12f0_2 s_140007b80_0

#define FD_SLOTS_class_14630d680 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630d680_vtbl { FD_SLOTS_class_14630d680 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d680_vtbl) == 32, "");
#define FD_FIELDS_class_14630d680 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d680 { union { struct class_14630d680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d680 
#ifdef __cplusplus
struct class_14630d680 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d680) == 32, "");
struct s_1429a1210_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint8_t _pad_0x14[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint64_t f0x12_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429a1210_0) == 26, "");

struct class_14630d610;
struct class_14630d680;
struct s_140005d90_32;
struct s_140a9d040_1;
struct s_140032130_34;
struct s_140c27880_0;
struct s_1429a1210_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;

extern const uint8_t g_14630d680[];

uint64_t sub_1429a0d20(struct s_1429a0d20_0 *a1);
void sub_1429a0e10(void *a1, uint64_t a2, struct s_1429a0e10_2 *a3);
uint64_t sub_1429a1020(uint64_t a1, struct s_1429a1020_1 *a2, struct s_1429a1020_2 *a3);
struct s_1429a1210_0 *sub_1429a1210(struct s_1429a1210_0 *a1);
uint64_t class_14630d650__vf1(uint64_t a1, uint64_t a2, struct s_1429a13e0_2 *a3);

#ifdef __cplusplus
}
#endif
