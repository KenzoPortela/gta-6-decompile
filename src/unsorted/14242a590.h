#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14242a590_39 s_1400016d0_33
#define s_14242b6b0_34 s_1403b4f50_33
#define s_14242a590_32 s_1400095e0_35
#define s_14242a590_33 s_14003d350_38
#define s_14242a590_34 s_14007cb10_16
#define s_14242a590_36 s_1403b4f50_33
#define s_14242a590_38 s_1403b4f50_33
#define s_14242a590_40 s_1400019e0_34
#define s_14242a590_41 s_1400019e0_34
#define s_14242a590_42 s_14000bb80_34
#define s_14242a590_43 s_140001830_35
#define s_14242a590_44 s_1400dd220_37
#define s_14242b6b0_0 s_140135120_38
#define s_14242b6b0_2 s_1400095e0_35
#define s_14242b6b0_33 s_1400193b0_32
#define s_14242b7f0_0 s_140005030_32
#define s_14242b7f0_1 s_1400155c0_1
#define s_14242bc60_0 s_140196350_32
#define s_14242bc60_33 s_1403b4f50_33
#define s_14242c040_33 s_1403b4f50_33
#define s_14242c890_0 s_140001550_33

struct s_14242a590_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242a590_35) == 56, "");
struct s_14242a590_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242a590_37) == 56, "");
struct s_14242b6b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242b6b0_32) == 88, "");
struct s_14242bc60_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242bc60_32) == 56, "");
struct s_14242bfd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242bfd0_0) == 40, "");
struct s_14242c040_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242c040_32) == 56, "");
#define s_14242b6b0_1 class_14655d770

#define s_1404ed450_1 class_14655d770
struct class_14655d770;
struct s_140135120_38;
#define s_14242b6b0_1 class_14655d770
struct class_14655d770;
struct s_1400095e0_35;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_140196350_32;
struct s_14242bfd0_0;
struct s_140001550_33;

extern uint8_t g_149dbbb0c[];
extern uint8_t g_149dbbb0e[];

void sub_14242a590(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14242b6b0(struct s_14242b6b0_0 *a1, struct s_14242b6b0_1 *a2, struct s_14242b6b0_2 *a3);
void sub_14242b7f0(struct s_14242b7f0_0 *a1, struct s_14242b7f0_1 *a2, void *a3);
void sub_14242bc60(struct s_14242bc60_0 *a1, void *a2);
int32_t sub_14242bed0(void);
void sub_14242bfd0(struct s_14242bfd0_0 *a1, struct s_1404ed450_1 *a2);
uint64_t sub_14242c040(uint32_t a1);
int32_t sub_14242c890(struct s_14242c890_0 *a1);

#ifdef __cplusplus
}
#endif
