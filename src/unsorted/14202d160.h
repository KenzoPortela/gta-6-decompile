#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202d160_32 s_140001550_32
#define s_14202d160_34 s_140003a10_33
#define s_14202d160_35 s_140003a10_33
#define s_14202d160_36 s_14060f260_36
#define s_14202d160_37 s_140003a10_33
#define s_14202d160_38 s_140003a10_33
#define s_14202d160_39 s_140003a10_33

struct s_14202d160_33 {
    uint8_t _pad_0x0[2440];
    uint8_t f0x988_8;
    uint8_t _pad_0x989[3];
    uint32_t f0x98c_32;
    uint16_t f0x990_16;
    uint8_t f0x992_8;
    uint8_t _pad_0x993[2305];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202d160_33) == 4784, "");

void sub_14202d160(void);

#ifdef __cplusplus
}
#endif
