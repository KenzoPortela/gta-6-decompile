#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de5400_33 s_14004c170_33
#define s_144de5260_32 s_140031a00_38
#define s_144de5260_33 s_1401ff050_39
#define s_144de5260_34 s_140031a00_38
#define s_144de53c0_0 s_14001b020_1
#define s_144de5400_32 s_140001550_32
#define s_144de5400_34 s_140031a00_38
#define s_144de5400_36 s_140003a10_33
#define s_144de5400_37 s_140003a10_33
#define s_144de5400_38 s_140003a10_33
#define s_144de5860_32 s_140001550_32
#define s_144de5860_33 s_140003a10_33
#define s_144de5860_34 s_140003a10_33
#define s_144de58e0_32 s_140001550_32
#define s_144de58e0_33 s_140a689a0_33

struct s_144de5400_35 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
    uint8_t _pad_0x97d[2327];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[35];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de5400_35) == 4800, "");
#define s_144de5400_0 class_1466d0cb0

struct class_1466d0cb0;
struct s_14001b020_1;
#define s_144de5400_0 class_1466d0cb0
struct class_1466d0cb0;

extern uint8_t g_14a92db10[];

int32_t sub_144de5390(void *a1, struct s_144de53c0_0 *a2);
int8_t sub_144de53b0(uint32_t a1);
int32_t sub_144de53c0(struct s_144de53c0_0 *a1, void *a2);
uint64_t sub_144de5400(struct s_144de5400_0 *a1);
int8_t sub_144de57e0(void *a1, uint16_t a2, uint32_t a3);
void *sub_144de5800(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_144de5860(void *a1, uint8_t a2);
int8_t sub_144de58e0(void);

#ifdef __cplusplus
}
#endif
