#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143016de0_1 s_1400016d0_33
#define s_1430170d0_1 s_1400016d0_33
#define s_143016de0_35 s_140886360_36
#define s_143016de0_32 s_14006bd80_33
#define s_143016de0_33 s_140001440_32
#define s_143016de0_34 s_14006bd80_33
#define s_143016e80_32 s_140025f40_2
#define s_143016e80_33 s_140359540_37
#define s_143016e80_34 s_140001440_32
#define s_1430170d0_32 s_140001550_32
#define s_1430170d0_33 s_142378480_39
#define s_1430170d0_34 s_140003a10_33
#define s_1430170d0_35 s_140001440_32
#define s_1430170d0_36 s_140038eb0_34
#define s_1430170d0_37 s_140493a30_35
#define s_1430170d0_38 s_140002320_36
#define s_1430170d0_39 s_140002320_36
#define s_1430170d0_40 s_140001440_32
#define s_1430170d0_41 s_1409afd30_32
#define s_1430170d0_42 s_140002320_36
#define s_1430170d0_43 s_14000b810_32
#define s_1430170d0_44 s_14000b810_32

struct s_143016de0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143016de0_0) == 344, "");
#define s_1430170d0_0 class_14626b050

struct class_1463b7340;
struct s_1400016d0_33;
#define s_1430170d0_0 class_14626b050
struct class_14626b050;
struct s_1400016d0_33;

int8_t sub_143016de0(struct class_1463b7340 *a1, struct s_143016de0_1 *a2);
int32_t sub_143016e80(void *a1, uint128_t a2);
void sub_1430170d0(struct s_1430170d0_0 *a1, struct s_1430170d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
uint64_t sub_143018080(uint32_t a1);

#ifdef __cplusplus
}
#endif
