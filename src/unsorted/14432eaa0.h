#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432eaa0_3 s_14147b610_2
#define s_14432eaa0_32 s_14309ccb0_32
#define s_14432eaa0_34 s_14309ccb0_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1465d1570 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d1570_vtbl { FD_SLOTS_class_1465d1570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1570_vtbl) == 24, "");
#define FD_FIELDS_class_1465d1570 \
    uint64_t f0x8_64;
struct class_1465d1570 { union { struct class_1465d1570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1570 
#ifdef __cplusplus
void vf1(uint64_t a2, uint64_t a3, struct s_1402018a0_1 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1570) == 16, "");
struct s_14432eaa0_1 {
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[8127];
    uint64_t f0x2128_64;
    uint8_t _pad_0x2130[1960];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432eaa0_1) == 10464, "");
struct s_14432eaa0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432eaa0_33) == 32, "");
struct s_14432ebf0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432ebf0_1) == 48, "");

struct s_14432eaa0_1;
struct s_14147b610_2;
struct s_14432ebf0_1;
struct s_1400704c0_1;

extern const uint8_t g_1465d1570[];

void sub_14432eaa0(uint32_t a1, struct s_14432eaa0_1 *a2, struct s_144e6e530_1 *a3, struct s_14432eaa0_3 *a4);
void sub_14432ebf0(void *a1, struct s_14432ebf0_1 *a2);

#ifdef __cplusplus
}
#endif
