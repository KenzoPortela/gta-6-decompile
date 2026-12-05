#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f58f0_16 s_140034e90_1
#define s_1412f59d0_33 s_140034e90_1
#define s_1412f5a90_16 s_140034e90_1
#define s_1412f5400_33 s_14031ff90_0
#define s_1412f5400_37 s_1403946c0_0
#define s_1412f5840_0 s_1403de000_2
#define s_1412f5a90_0 s_140b98f20_0
#define s_1412f5400_32 s_140210970_33
#define s_1412f5400_34 s_1401b6170_1
#define s_1412f5400_35 s_140150ab0_32
#define s_1412f5400_38 s_140014c60_34
#define s_1412f5880_1 s_1402018a0_1
#define s_1412f59d0_2 s_1412f5880_1
#define s_1412f58f0_32 s_140014250_35
#define s_1412f58f0_34 s_140003ab0_36
#define s_1412f58f0_35 s_1409e7f00_32
#define s_1412f5970_0 s_1403de100_0
#define s_1412f59d0_32 s_1409e7f00_32
#define s_1412f5a90_32 s_140014250_35
#define s_1412f5a90_34 s_140003ab0_36
#define s_1412f5a90_35 s_1409e7f00_32
#define s_1403de000_2 s_1402018a0_1
#define s_140b98f20_0 s_1408bb260_34
#define s_144ffb1c0_3 s_140034e90_1

struct s_1412f5400_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint16_t f0xb4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f5400_0) == 182, "");
struct s_1412f5400_36 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f5400_36) == 688, "");
struct s_1412f58f0_33 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f58f0_33) == 472, "");
struct s_1412f59d0_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f59d0_0) == 192, "");
struct s_1412f5a90_33 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f5a90_33) == 472, "");
#define s_1412f5400_1 class_1462e6510
#define s_1412f58f0_1 class_1462e6510
#define s_1412f5970_1 class_1462e6510
#define s_1412f5a90_1 class_1462e6510

struct class_1462e6510;
struct s_1412f5400_0;
struct s_1402018a0_1;
struct s_1402018a0_1;
struct s_140034e90_1;
struct s_1403de100_0;
struct s_1412f59d0_0;
struct s_1402018a0_1;
struct s_1408bb260_34;
struct s_140034e90_1;
struct s_140034e90_1;

void sub_1412f5400(struct s_1412f5400_0 *a1, struct class_1462e6510 *a2, uint32_t a3, void *a4);
void sub_1412f5840(struct s_1412f5840_0 *a1);
uint64_t sub_1412f5860(struct s_1412f59d0_0 *a1, struct class_1462e6510 *a2, uint64_t a3, struct s_1412f59d0_2 *a4);
void sub_1412f5880(uint32_t a1, struct s_1412f5880_1 *a2, struct s_144ffb1c0_3 *a3, struct s_144ffb1c0_3 *a4);
struct s_1412f58f0_16 *sub_1412f58f0(void *a1, struct class_1462e6510 *a2);
void sub_1412f5970(struct s_1412f5970_0 *a1, struct class_1462e6510 *a2);
uint64_t sub_1412f59d0(struct s_1412f59d0_0 *a1, struct class_1462e6510 *a2, struct s_1412f59d0_2 *a3, uint8_t a4);
struct s_1412f5a90_16 *sub_1412f5a90(struct s_1412f5a90_0 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
