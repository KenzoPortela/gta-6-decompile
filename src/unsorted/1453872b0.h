#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145387590_38 s_140004430_0
#define s_145387590_40 s_140032520_34
#define s_145387590_0 s_1443c6070_36
#define s_145387590_36 s_1443c67c0_38
#define s_145387590_42 s_144f4d380_44
#define s_1453872b0_32 s_140001550_32
#define s_1453872b0_33 s_140003a10_33
#define s_145387320_32 s_140001550_32
#define s_145387320_33 s_140003a10_33
#define s_145387320_36 s_1400715f0_33
#define s_145387320_37 s_140003a10_33
#define s_145387320_38 s_140003a10_33
#define s_145387320_39 s_140003a10_33
#define s_145387590_32 s_140001550_32
#define s_145387590_33 s_140003a10_33
#define s_145387590_35 s_14003e7a0_37
#define s_145387590_37 s_140003a10_33
#define s_145387590_39 s_140003a10_33
#define s_145387590_41 s_140003a10_33
#define s_145387590_43 s_140003a10_33
#define s_145387590_44 s_140003a10_33
#define s_145387590_45 s_140003a10_33
#define s_145387590_46 s_140003a10_33
#define s_145387590_47 s_140003a10_33
#define s_145387590_48 s_140003a10_33
#define s_145387590_49 s_140003a10_33
#define s_145387590_50 s_140003a10_33
#define s_145387590_51 s_140003a10_33

struct s_1453872b0_34 {
    uint8_t _pad_0x0[4760];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453872b0_34) == 4768, "");
struct s_145387320_34 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145387320_34) == 4784, "");
struct s_145387320_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74600];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[537];
            uint16_t f0x12741_16;
            uint8_t f0x12743_8;
            uint8_t _pad_0x12744[4];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145387320_35) == 75612, "");
struct s_145387590_34 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145387590_34) == 4802, "");

struct s_1443c6070_36;

void sub_1453872b0(uint8_t a1, uint64_t a2, uint64_t a3);
void sub_145387320(uint64_t a1);
void sub_145387590(struct s_145387590_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
