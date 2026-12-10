#pragma once

#include "Types.h"
#include <optional>
#include <array>
struct piece_to_move
{
	char current_Move[10]; 

	enum pieces piece_to_move_on_board = NA;

	enum moveStatus typeOfMove;

	int index_to_move = 0;
};
struct board
{
	static constexpr int width = 8;
	static constexpr int height = 8;

	std::array<std::optional<piece>, 64> board_array = {
		piece{color::Black, pieceType::Rook},piece{color::Black, pieceType::Knight}, piece{color::Black, pieceType::Bishop}, piece{color::Black, pieceType::Queen}, piece{color::Black, pieceType::King},
		piece{color::Black, pieceType::Bishop}, piece{color::Black, pieceType::Knight}, piece{color::Black, pieceType::Rook},
		piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},piece{color::Black, pieceType::Pawn},
		std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,
		std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,
		std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,
		std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,std::nullopt,
		piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},piece{color::White, pieceType::Pawn},
		piece{color::White, pieceType::Rook},piece{color::White, pieceType::Knight}, piece{color::White, pieceType::Bishop}, piece{color::White, pieceType::Queen}, piece{color::White, pieceType::King},
		piece{color::White, pieceType::Bishop}, piece{color::White, pieceType::Knight}, piece{color::White, pieceType::Rook}
	};



	int turn = 0;

	castlingOptions castle_array[4] = { false };

	char plays_since_pawn[3];

	char full_move_number[3];

	piece_to_move p;

	bool game_on = true;
	bool switch_sides = false;

	int move_list[256];
};
