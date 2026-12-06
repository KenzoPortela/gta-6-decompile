#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b372f0_0 s_1409a3590_0
#define s_142b37710_0 s_1409a3590_0
#define s_142b372f0_1 s_1409a3590_1
#define s_142b372f0_32 s_140055980_0
#define s_142b372f0_33 s_140001440_34
#define s_142b372f0_34 s_140007210_32
#define s_142b37710_32 s_140001440_34
#define s_142b37710_35 s_1400dd220_37
#define s_142b37710_36 s_14000bb80_34
#define s_142b38100_1 s_140168500_37
#define s_142b38100_2 s_140168500_37
#define s_142b38110_1 s_140066da0_32
#define s_142b38190_0 s_140001830_35
#define s_142b38480_0 s_14003d350_38
#define s_142b38480_32 s_1400019e0_34
#define s_142b385f0_0 s_140001830_35
#define s_142b385f0_32 s_140002320_36
#define s_142b385f0_33 s_140001830_35
#define s_142b385f0_34 s_1400095e0_35

struct s_142b372f0_35 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[12];
    uint8_t f0x10c_8;
    uint8_t _pad_0x10d[1];
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b372f0_35) == 271, "");
struct s_142b37710_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b37710_33) == 41, "");
struct s_142b37710_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b37710_34) == 41, "");
struct s_142b37710_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b37710_37) == 24, "");
struct s_142b38110_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b38110_0) == 48, "");

struct s_1409a3590_0;
struct s_1409a3590_1;
struct s_1409a3590_0;
struct s_140168500_37;
struct s_140168500_37;
struct s_142b38110_0;
struct s_140066da0_32;
struct s_140001830_35;
struct s_14003d350_38;
struct s_140001830_35;

void sub_142b36fe0(void);
void sub_142b371d0(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
int32_t sub_142b372f0(struct s_142b372f0_0 *a1, struct s_142b372f0_1 *a2, uint32_t a3);
int8_t sub_142b37710(struct s_142b37710_0 *a1, uint32_t a2);
int8_t sub_142b38100(uint64_t a1, struct s_142b38100_1 *a2, struct s_142b38100_2 *a3);
struct s_142b38110_0 *sub_142b38110(struct s_142b38110_0 *a1, struct s_142b38110_1 *a2);
void sub_142b38190(struct s_142b38190_0 *a1);
void *sub_142b38400(void *a1, void *a2);
int32_t sub_142b38480(struct s_142b38480_0 *a1, void *a2);
uint64_t sub_142b385f0(struct s_142b385f0_0 *a1, uint64_t a2);
void sub_142b38be0(void *a1, uint64_t a2);
void sub_142b38d10(void *a1);
int32_t sub_142b38d40(uint32_t a1, void *a2);
void sub_142b38e40(uint64_t a1, void *a2);
void sub_142b391b0(uint64_t a1);
void sub_142b39490(uint32_t a1);

#ifdef __cplusplus
}
#endif
