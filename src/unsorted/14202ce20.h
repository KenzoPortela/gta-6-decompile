#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202ce20_32 s_140001550_32
#define s_14202ce20_34 s_140003a10_33
#define s_14202ce20_36 s_14202ce20_35
#define s_14202ce20_37 s_140003a10_33
#define s_14202ce20_38 s_140003a10_33
#define s_14202ce20_39 s_140003a10_33
#define s_14202ce20_40 s_140003a10_33
#define s_14202ce20_41 s_140003a10_33

struct s_14202ce20_16 {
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
_Static_assert(sizeof(struct s_14202ce20_16) == 4784, "");
struct s_14202ce20_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[2431];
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
_Static_assert(sizeof(struct s_14202ce20_33) == 4784, "");
struct s_14202ce20_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74583];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[537];
            uint8_t f0x12741_8;
            uint8_t f0x12742_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202ce20_35) == 75587, "");

void sub_14202ce20(void);

#ifdef __cplusplus
}
#endif
