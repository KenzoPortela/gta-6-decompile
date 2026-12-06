#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b4760_1 s_1400016d0_33
#define s_1418b40c0_38 s_14010fb80_33
#define s_1418b4760_0 s_1404a8fb0_0
#define s_1418b4680_0 s_140d64c80_0
#define s_1418b40c0_32 s_140001550_32
#define s_1418b40c0_33 s_140001440_34
#define s_1418b40c0_34 s_140001440_32
#define s_1418b40c0_35 s_141075af0_33
#define s_1418b40c0_36 s_140363a50_0
#define s_1418b40c0_37 s_140001440_34
#define s_1418b40c0_40 s_140003a10_33
#define s_1418b40c0_41 s_140003fc0_33
#define s_1418b40c0_42 s_140003a10_33
#define s_1418b40c0_43 s_140003a10_33
#define s_1418b44b0_0 s_1418b4470_0
#define s_1418b44b0_32 s_140001440_34
#define s_1418b44b0_33 s_1400019e0_34
#define s_1418b44b0_34 s_140001440_34
#define s_1418b4680_32 s_140002320_36
#define s_1418b4760_32 s_140792b20_0
#define s_1418b4760_33 s_140002320_36
#define s_140d64da0_0 s_140d64c80_0
#define s_144efaf60_0 s_140d64c80_0

struct s_1418b4470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[816];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[20];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4470_0) == 857, "");
#define s_1418b40c0_0 class_1463998b0
#define s_1418b40c0_39 class_146628a10

struct s_140d64c80_0;
#define s_1418b40c0_0 class_1463998b0
struct class_1463998b0;
struct s_1418b4470_0;
struct s_1418b4470_0;
struct s_140d64c80_0;
struct s_1404a8fb0_0;
struct s_1400016d0_33;
struct s_140d64c80_0;

void sub_1418b40c0(struct s_1418b40c0_0 *a1);
void sub_1418b4470(struct s_1418b4470_0 *a1, struct s_1418b4680_0 *a2);
void sub_1418b44b0(struct s_1418b44b0_0 *a1, struct s_1418b4680_0 *a2);
void sub_1418b4610(struct s_1418b4680_0 *a1, uint64_t a2);
void sub_1418b4620(struct s_140d64da0_0 *a1, uint64_t a2);
uint64_t sub_1418b4640(struct s_1418b4760_0 *a1, struct s_1418b4760_1 *a2, struct s_144efaf60_0 *a3);
void sub_1418b4680(struct s_1418b4680_0 *a1, uint64_t a2);
uint64_t sub_1418b4760(struct s_1418b4760_0 *a1, struct s_1418b4760_1 *a2, void *a3, uint64_t a4);
uint64_t sub_1418b4840(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
