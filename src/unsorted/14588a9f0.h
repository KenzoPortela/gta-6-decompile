#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588ad20_0 s_1410aa2f0_34
#define s_14588adf0_0 s_1410aa2f0_34
#define s_14588ac50_0 s_140055dd0_32
#define s_14588aca0_0 s_14026d520_32
#define s_14154e7e0_0 s_1410aa2f0_34
#define s_1425bec80_1 s_140003fc0_0

struct s_14588a9f0_2 {
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[4];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588a9f0_2) == 624, "");
struct s_14588ac60_0 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588ac60_0) == 100, "");

struct s_1410aa2f0_34;
struct s_140003fc0_0;
struct s_14588a9f0_2;
struct s_140055dd0_32;
struct s_14588ac60_0;
struct s_14026d520_32;
struct s_1410aa2f0_34;
struct s_1410aa2f0_34;

void sub_14588a9f0(void *a1, struct s_14154e7e0_0 *a2, struct s_14588a9f0_2 *a3);
uint64_t sub_14588ac30(struct s_14588adf0_0 *a1);
uint64_t sub_14588ac40(struct s_14588ad20_0 *a1);
void sub_14588ac50(struct s_14588ac50_0 *a1, void *a2, struct s_1425bec80_1 *a3);
void sub_14588ac60(struct s_14588ac60_0 *a1, void *a2, struct s_1425bec80_1 *a3);
void sub_14588aca0(struct s_14588aca0_0 *a1, void *a2, struct s_1425bec80_1 *a3);
uint64_t sub_14588ad20(struct s_14588ad20_0 *a1);
uint64_t sub_14588adf0(struct s_14588adf0_0 *a1);

#ifdef __cplusplus
}
#endif
