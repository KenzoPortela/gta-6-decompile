#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453c7f0_34 s_14453c580_32
#define s_14453c940_34 s_14453c580_32
#define s_14453c7f0_35 s_14453c580_33
#define s_14453c940_35 s_14453c580_33
#define s_14453c5f0_32 s_140001830_35
#define s_14453c620_16 s_1404f25f0_34
#define s_14453c620_32 s_1400dbe70_16
#define s_14453c620_33 s_140001440_32
#define s_14453c7f0_32 s_140001440_32
#define s_14453c940_32 s_140001440_32
#define s_145020110_0 s_14501fd90_1

struct s_14453c580_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453c580_32) == 24, "");
struct s_14453c580_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453c580_33) == 29, "");
struct s_14453c7f0_33 {
    uint8_t _pad_0x0[2320];
    union { uint32_t f0x910_32; float f0x910_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453c7f0_33) == 2324, "");
struct s_14453c940_33 {
    uint8_t _pad_0x0[2324];
    union { uint32_t f0x914_32; float f0x914_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453c940_33) == 2328, "");
#define s_14453c660_32 class_1465fb480
#define s_14453c7f0_0 class_14662db50
#define s_14453c940_0 class_14662db50

struct class_14662db50;
struct s_1404f25f0_34;
struct s_14501fd90_1;

void *class_14662db50__vf7(uint64_t a1, void *a2);
uint64_t class_14662db50__vf8(void);
void sub_14453c7f0(struct class_14662db50 *a1);
uint64_t sub_14453c940(struct class_14662db50 *a1);

#ifdef __cplusplus
}
#endif
