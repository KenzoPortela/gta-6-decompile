#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d45b20_1 s_1400016d0_33
#define s_143d45b20_0 s_140300240_0
#define s_143d45950_1 s_140001550_33
#define s_143d45b20_2 s_143d45950_1
#define s_143d45950_32 s_14121e480_32
#define s_143d45b20_34 s_140001440_32
#define s_143d45b20_35 s_140049890_33
#define s_143d45b20_37 s_14021f5d0_32

struct s_143d45950_0 {
    uint8_t _pad_0x0[1144];
    uint32_t f0x478_32;
    uint32_t f0x47c_32;
    uint64_t f0x480_64;
    uint8_t _pad_0x488[102];
    uint8_t f0x4ee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45950_0) == 1263, "");
struct s_143d45b20_32 {
    uint8_t _pad_0x0[1132];
    uint32_t f0x46c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45b20_32) == 1136, "");
struct s_143d45b20_33 {
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45b20_33) == 1144, "");
#define s_143d45b20_36 class_1463e2310

struct s_143d45950_0;
struct s_140001550_33;
struct s_140300240_0;
struct s_1400016d0_33;
struct s_140001550_33;

void sub_143d45950(struct s_143d45950_0 *a1, struct s_143d45950_1 *a2);
int8_t sub_143d45b20(struct s_143d45b20_0 *a1, struct s_143d45b20_1 *a2, struct s_143d45b20_2 *a3);

#ifdef __cplusplus
}
#endif
