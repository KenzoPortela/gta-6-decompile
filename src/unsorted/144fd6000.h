#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd61e0_32 s_140004430_0
#define s_144fd6260_34 s_140004430_0
#define s_144fd69a0_34 s_140004430_0
#define s_144fd61e0_0 s_140031a00_0
#define s_144fd6260_1 s_140031a00_0
#define s_144fd69a0_1 s_140031a00_0
#define s_144fd6260_33 s_140032520_39
#define s_144fd69a0_37 s_140032520_39
#define s_144fd6000_32 s_140031a00_38
#define s_144fd6000_33 s_140031a00_38
#define s_144fd6000_34 s_1401180c0_34
#define s_144fd6000_35 s_140031a00_38
#define s_144fd6000_36 s_140031a00_38
#define s_144fd6000_37 s_140031a00_38
#define s_144fd61d0_2 s_14078b230_32
#define s_144fd6810_0 s_144fd6260_0
#define s_144fd6260_2 s_140a39a50_33
#define s_144fd6260_32 s_140031a00_38
#define s_144fd6260_36 s_14002eb40_36
#define s_144fd6260_37 s_140032520_42
#define s_144fd6810_33 s_144fd6260_38
#define s_144fd6260_39 s_140001550_33
#define s_144fd6260_40 s_140001550_33
#define s_144fd6810_32 s_140031a00_38
#define s_144fd6810_35 s_140031a00_38
#define s_144fd6810_36 s_140031a00_38
#define s_144fd6810_37 s_140031a00_38
#define s_144fd6810_38 s_140031a00_38
#define s_144fd6810_39 s_140031a00_38
#define s_144fd69a0_32 s_144f244f0_44
#define s_144fd69a0_33 s_14002eb40_36
#define s_144fd69a0_35 s_140015330_32
#define s_144fd69a0_36 s_1401218b0_32
#define s_144fd69a0_38 s_140031a00_38
#define s_144fd69a0_39 s_14002eb40_36
#define s_144fd69a0_40 s_14002eb40_36
#define s_144fd69a0_41 s_140031a00_38
#define s_144fd69a0_42 s_140014c50_0
#define s_144fd69a0_43 s_140032520_42
#define s_144fd69a0_44 s_140001550_33
#define s_144fd69a0_45 s_140001550_33
#define s_144fd7070_0 s_14002eb40_45
#define s_144fd7090_32 s_1400095a0_32

struct s_144fd6260_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd6260_0) == 152, "");
struct s_144fd6260_35 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd6260_35) == 448, "");
struct s_144fd6260_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd6260_38) == 56, "");
struct s_144fd6810_34 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[24];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd6810_34) == 425, "");
struct s_144fd69a0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd69a0_0) == 160, "");

struct s_14078b230_32;
struct s_140031a00_0;
struct s_144fd6260_0;
struct s_140031a00_0;
struct s_140a39a50_33;
struct s_144fd6260_0;
struct s_144fd69a0_0;
struct s_140031a00_0;
struct s_14002eb40_45;

extern uint16_t g_14a92d606;
extern uint16_t g_14a92d60c;
extern uint16_t g_14a92d60e;
extern uint16_t g_14a92d610;
extern uint16_t g_14a92d612;
extern uint16_t g_14a92d614;
extern uint16_t g_14a92d616;
extern uint16_t g_14a92d618;
extern uint16_t g_14a92d61a;
extern uint16_t g_14a92d61c;

int32_t sub_144fd6000(struct s_144fd6260_0 *a1, struct s_144fd61e0_0 *a2, struct s_144fd61d0_2 *a3);
void sub_144fd61b0(struct s_144fd61e0_0 *a1);
void sub_144fd61c0(struct s_144fd61e0_0 *a1, uint16_t a2);
int8_t sub_144fd61d0(uint64_t a1, uint64_t a2, struct s_144fd61d0_2 *a3);
void sub_144fd61e0(struct s_144fd61e0_0 *a1, uint64_t a2);
int32_t sub_144fd6260(struct s_144fd6260_0 *a1, struct s_144fd6260_1 *a2, struct s_144fd6260_2 *a3, uint64_t a4);
int32_t sub_144fd6810(struct s_144fd6810_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_144fd69a0(struct s_144fd69a0_0 *a1, struct s_144fd69a0_1 *a2, void *a3, uint64_t a4);
uint64_t sub_144fd7060(void);
void *sub_144fd7070(struct s_144fd7070_0 *a1);
void *sub_144fd7090(void);

#ifdef __cplusplus
}
#endif
